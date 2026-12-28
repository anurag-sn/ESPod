//ESPod 1.0V
// This is not tested not hardware yet 
#include <Arduino.h>
#include <SPI.h>
#include <SD.h>
#include <Adafruit_GFX.h>
#include <Adafruit_ST7735.h>
#include "Audio.h" // https://github.com/schreibfaul1/ESP32-audioI2S

SPIClass tftSPI(HSPI);
Adafruit_ST7735 tft(&tftSPI, 27, 2, 4); // lcd pins
Audio audio;

const int KNOB_A = 32, KNOB_B = 33, KNOB_SW = 17; // set your knob pin

String songs[50]; // song limit
int song_count = 0, current = 0, vol_level = 10;
bool paused = false;
volatile int turns = 0;

void IRAM_ATTR knob(){
  static uint32_t last = 0;

  if (millis() - last < 5) return;
  last = millis();
  turns += digitalRead(KNOB_B) ? 1 : -1;
}


void show_msg(const char *msg) {
  tft.fillScreen(ST77XX_BLACK);
  tft.setCursor(5, 11);
  tft.print(msg);
}

void draw_screen() {

  tft.fillScreen(ST77XX_ORANGE);
  tft.setTextColor(ST77XX_BLUE);
  tft.setCursor(5, 5);
  tft.print("ESPod  " + String(current + 1) + "/" + String(song_count));
  tft.setTextColor(ST77XX_YELLOW);
  tft.setCursor(5, 35);
  tft.print(songs[current]);
  tft.setTextColor(paused ? ST77XX_RED : ST77XX_GREEN);
  tft.setCursor(5, 80);
  tft.print(paused ? "PAUSED;|" : "PLAYING;)");
  tft.setTextColor(ST77XX_WHITE);
  tft.setCursor(5, 106);
  tft.print("Volume: " + String(vol_level) + "/21");

}

bool is_song(String formt) {

  formt.toLowerCase();
  return !formt.startsWith(".") && (formt.endsWith(".mp3") || formt.endsWith(".flac"));
  // it checks whether the music file ends with .mp3 or .flac 
}

void scan_sd() {

  File root = SD.open("/");
  for (File f = root.openNextFile(); f && song_count < 50; f = root.openNextFile()) {

  if (!f.isDirectory() && is_song(f.name())) songs[song_count++] = f.name();

}}

void play() {
  audio.stopSong();
  String path = "/" + songs[current];
  audio.connecttoFS(SD, path.c_str());
  paused = false;
  draw_screen();
}

void next() {
  current = (current+1) % song_count;
  play();
}

void vol_knob() {
  noInterrupts();
  turns = 0;
  int t = turns;
  interrupts();

  if (t == 0) return;
  vol_level = constrain(vol_level + t, 0, 21);
  audio.setVolume(vol_level); // increases the volume level
  draw_screen();

}

void button_knob() {
  static bool was_down = false;
  static uint32_t down_at = 0;
  bool down = digitalRead(KNOB_SW) == LOW;

  if (down && !was_down) down_at = millis();

  if (!down && was_down) {
    uint32_t held = millis() - down_at;
    if (held > 600) {
      next();
    } else if (held > 30) {
      audio.pauseResume();
      paused = !paused;
      draw_screen();
    }
}}

void setup() {
  Serial.begin(115200);
  pinMode(KNOB_A, INPUT_PULLUP);
  pinMode(KNOB_B, INPUT_PULLUP);
  pinMode(KNOB_SW, INPUT_PULLUP);
  attachInterrupt(digitalPinToInterrupt(KNOB_A), knob, FALLING);

  tftSPI.begin(14, -1, 13, 27);
  tft.initR(INITR_BLACKTAB);
  tft.setRotation(1);
  SPI.begin(18, 19, 23, 5);
  if (!SD.begin(5)) {
    show_msg("sd card not working");
    while (true) delay(1000);
  }
  scan_sd();

  if (song_count == 0) {
    show_msg("file not found");
    while (true) delay(1000);

  }
  audio.setPinout(26,22,25);
  audio.setVolume(vol_level);
  play();
}

void loop() {
  audio.loop();
  vol_knob();
  button_knob();
  if (!paused && !audio.isRunning()) play();
  vTaskDelay(1);
}






