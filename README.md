# Pixel Art Gallery Card
Name: Zoeya | Reg No: 260201036 | Section: CS-07A
Library: Raylib 5.5
Build (Windows .exe, MinGW): x86_64-w64-mingw32-g++ pixel_card.cpp -o pixel_card.exe -I raylib-5.5_win64_mingw-w64/include -L raylib-5.5_win64_mingw-w64/lib -lraylib -lopengl32 -lgdi32 -lwinmm -static
Build (Linux/WSL): g++ pixel_card.cpp -o pixel_card_linux -lraylib -lGL -lm -lpthread -ldl -lrt -lX11
Run: double-click pixel_card.exe (or ./pixel_card_linux in WSL)
Note: Windows may show an unsigned-app warning. Click More info, then Run anyway.
