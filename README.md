# ESPod v1 

![alt text](img/logo.png)

This is a custom mp3 player using esp32,so i have an iem with 3.5mm jack and i love listening music,always wanted a ipod for listening music, so i decided to create my own that can play high-res audio;)

![ESPod](img/case.png)

## Features 

- Can play high res audio like flac
- 1.8 inch tft screen 
- Can run upto 4+ hours with 3.7v lipo battery 500mah
- Can put more songs to the sd card
- Upcoming More...


## Planning & Components

So i researched about how a mp3 player works then i figured out that we need few componets like a microcontroller,sd card module,charging module,battery,a voltage regulator(ht7833) and a pcm5102a I2C dac, i have create a sketch of every components that we need and their uses-

![Planning](img/plan.png)


These are the main components that we need to make our own mp3-

![Components](img/components.png)


## Wiring

![Wiring](img/wiring.png)

So i have wire everything up, you can also wire everything as you want just recheck everything and replace the pins from the code,here the schematics- I have used **[BenchTwin](https://benchtwin.com/)** for making the project schematics and case

![Schematics-](img/espod-schematic.svg)



## Case 

i don't have knowledge about making the 3d modeling but i made 2 cases using **Tinkercad** and **BenchTwin** 

### Tinkercad

![Case](img/tinkercard-case.png)

### BenchTwin

![case2](img/benchtwin-case.png)


I tried to make a good case but i have no ideal about designing, this is my first time using 3d modeling software,
Both are not good,but i will redesign the case again with proper finished and all so don't use this case.


## Final_Case

![alt text](img/final_case.png)


After learning the basics of 3d modeling, i use benchtwin to make a very simple and minimal case i have added the cutout of each components in the case this is a very simple enclosure.



[View Dataset (bom.csv)](bom.csv)



# Audio Library 

- [Esp32-AudioI2S](https://github.com/schreibfaul1/ESP32-audioI2S)


AI Disclosure:
I used AI help to learn and understand the 3d designing and library and assist in the writing firmware.
