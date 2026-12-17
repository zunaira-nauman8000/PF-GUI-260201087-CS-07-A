# PF GUI Assignment - Pixel Art Gallery Card

**Name:** Zunaira Nauman
**Roll No:** 260201087
**Section:** CS-07-A

## Artwork
"Sleepy Mushroom" - a 24 x 24 pixel art using 11 colors (including background).

## Library
raylib 6.2 (C++), compiled with MinGW (w64devkit).

## Build
```
g++ main.cpp -o main.exe -I C:/raylib/raylib/src -L C:/raylib/raylib/src -lraylib -lopengl32 -lgdi32 -lwinmm -static
```

## Run
```
./main.exe
```

## Features
- 2D integer array grid with a switch-based color mapper
- Five bordered boxes: outer frame, header, canvas, legend and stats, footer
- Pixel counts per color computed by scanning the array (not hardcoded)
- Stats: Total Cells, Artwork Pixels, Colors Used

## Screenshot
![output](output.png)
