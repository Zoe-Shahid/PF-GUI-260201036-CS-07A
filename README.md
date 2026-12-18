# Pixel Art Gallery Card

A C++ Raylib GUI that draws a 24x24 pixel artwork from a 2D array, with a color legend, live pixel counts and student details.

## Student Details
- **Name:** Zoeya Shahid
- **Reg No:** 260201036
- **Section:** CS-07A

## GUI Library
Raylib 5.5

## Build
**Windows .exe (MinGW):**
```
x86_64-w64-mingw32-g++ pixel_card.cpp -o pixel_card.exe -I raylib-5.5_win64_mingw-w64/include -L raylib-5.5_win64_mingw-w64/lib -lraylib -lopengl32 -lgdi32 -lwinmm -static
```

**Linux / WSL:**
```
g++ pixel_card.cpp -o pixel_card_linux -lraylib -lGL -lm -lpthread -ldl -lrt -lX11
```

## Run
Double-click `pixel_card.exe`, or run `./pixel_card_linux` in WSL.

## Note
Windows may show an unsigned-app warning. Click **More info**, then **Run anyway**.
