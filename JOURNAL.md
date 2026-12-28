---
title: "ESPod"
github: ""
description: "An Esp32 Music Player "
created_at: "2026-12-19"
total_time: "17h 40 min"
---

# December 19th 2026: <Planning & Researching>

So the story begins when i decided to make my own mp3 player because i have am iem and love to listen music and i always wanted a cool mp3 player, after seeing the hackclub fabricate program i decided that let's 
make my own 😎.

For that i start doing some research about a mp3 player on internet and i found out that we don't requires many components,we need few parts like a microcontroller,audio dac I2C,screen,and some modules.

So again i started finding good components for project and i found these components 

![](img/pcm5102a.png)

- esp32:main brain of the player
- pcm5102a: audio dac I2C
- k-y040: knob
- micro-sd-card-module
- ht7833 or ams1117: voltage regulator to provide the stable 3.3v
- tp4056: type c charger
- 3.7v lipo battery
- 1.8 inch tft lcd


![alt text](img/plan.png)

after making a super cool plan i was ready for the easiest part make the schematics,that is what i thought...

## Schematics

so for the schematics i checked the fabricate help section and found kicad for designing and making the schematics,so i start learning basics and try to make my own but it didn't help,then i watched some more videos but i was stuck in the middle of it,after trying for 3.5 hours i left it and to went to sleep. 

![schematics](<img/Screenshot 2026-12-19 025014.png>)




**Total time spent: 5h**


# December 20th 2026: < Schematics And Design >

On the next day i found a new site name **[benchtwin](https://benchtwin.com/)** it was a life saving thing for me,because it has drag and drop feature and has 3d model of every components so i spend few hours to figured out how this works,then i start adding the components...

![part 1](img/benchtwin.png)


![part 2](img/benchtwin2.png)


## Wiring

So after adding all components,now the wiring was easy, i just added each components to esp32 it was looking like this-

![part 3](img/benchtwin3.png)


![schematics](img/espod-schematic.svg)

i also added a slide switch in it to power on or off the mp3 player,so after finishing the all connections it was time for a case,

but i have zero experience in 3d modeling so i opened google and search ***how to design a 3d case for your project*** and it show up with many options like ***freecad,onshape,fusion360 and onshape*** but i haven't use any of these but there was an another option ***tinkercad*** that i have used little so i started  a new project in tinkercad and start making the case,i really want to make case simple so after spending half hour i made this:


![tinkercad1](img/thinkercad.png)

So after using my all skill i made this thing, which was not too good but it will work for me,i thought that making a 3d enclosure will be the easiest part of this project but i was wrong little bit so i decided to learn some basics of 3d designing first

![case1](img/tinkercard-case.png)


i did some progress today and we got left to do are make a good 3d case and write a simple firmware, for that i have research about libraies that will help me.



**Total time spent: 3.4h**


# December 23th 2026: < Firmware >

So i was busy for 2 days but today i decided to write a simple firmware which can play music from the sd card,so started my research libraries and after some time i found this ***[github](https://github.com/schreibfaul1/ESP32-audioI2S)*** that supports codecs like mp3 and flac so i used ai to understand this library and after reading some example,this library is very easy to understand it has many functions to control the music like **stopSong(),setvolume()** and more to control everything.

![alt text](img/github.png)

![alt text](img/code1.png)

![alt text](img/code2.png)

this audio library is very to understand so here is how code works:

- first i have setup all the objects tft display,sd card and the audio library and knob then i created some variables to check whether the song is paused or not,
then it check the song in the sd card and displays the message then it checks the knob movement to control the volume,but i don't if it works or not.



**Total time spent: 4h**



# December 25th < LOGO >

So today i decided to create a simple logo for espod so i opened canva and start creating the logo so after sometime i created this:

<br>

![alt text](img/canva1.png)

<br>

it was looking simple and i wanted to add a wavy line that represents music but i was not sure that will good or not but after adding the wavy line it was actually nice...

<br>

![alt text](img/canva2.png)

<br>

this was looking good to me so after trying different line style, i found something that was lookinng awsome, here is the final logo:

<br>

![alt text](img/logo.png)



**Total time spent: 1h**


# December 26th < 3D Case >

So the project is almost finshed but i have to design a 3d case for the mp3 player but the previous case i created has no any cutout for the ports and display so i wanted to create a simple that has cutout of each port,so i asked for help in slack and everyone suggesting to use onshape because it is easy to learn so i created a account in onshape and make a new documents and following ai guide i manage to import the esp32 cad.

<br>

![alt text](img/onshape.png)

<br>

after spending few hours i was so confused because everything was going over my head,so blank decided to quit it but i went to slack and again asking for the help and i explained my problem with 3d case but someone suggest me to use onshape then i said this is my first 3d model and i don't have any experienced,but that person said something that encourage me,he said that ***The master of anything was once a beginner.***,i am not kiding this line don't know how boost my confidence at it's peak so i opened my laptop and started creating the case,
but this time i decided to use benchtiwn so i created a new project and placed a shape and designing,finally i saw something looking like a case,after some more time i finally created a case and fit all components in it.

<br>

![alt text](img/3d_case2.png)

<br>

![alt text](img/3d_case1.png)

<br>

![alt text](img/final_case.png)

<br>

i was very happy that created a case,this is my first case something i design my own but at the end of day now i realized why hackclub policy force you to make things on your own  without the help of ai because it teach some of important things that we need to learn,i learn many things like 3d designing,journaling while making this project, i am greatful to hackclub for making programs like these.



**Total time spent: 4h**