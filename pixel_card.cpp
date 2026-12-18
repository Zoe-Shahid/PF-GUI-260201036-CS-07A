// Pixel Art Gallery Card - Mushroom Cottage
// Library: Raylib 5.5
#include "raylib.h"
#include <string>
using namespace std;

// Turns a color number into a real color (switch mapper)
Color getColor(int code)
{
    switch (code)
    {
        case 0: return Color{102, 191, 255, 255}; // sky
        case 1: return Color{220, 40, 40, 255};   // red cap
        case 2: return WHITE;                     // white
        case 3: return Color{245, 222, 179, 255}; // cream
        case 4: return Color{60, 180, 75, 255};   // grass
        case 5: return Color{120, 80, 50, 255};   // brown
        case 6: return YELLOW;                    // yellow
        case 7: return Color{255, 105, 180, 255}; // pink
        case 8: return Color{0, 117, 44, 255};    // dark green
    }
    return BLACK;
}

int main()
{
    // ---------- text variables ----------
    string title = "Mushroom Cottage";
    string theme = "Theme: A cozy home in the garden";
    string studentName = "Name: Zoeya";
    string regNo = "Reg No: 260201036";
    string section = "Section: CS-07A";
    string cardLabel = "Pixel Art Gallery Card";

    // ---------- color names (1D string array) ----------
    string colorNames[9] = {"Sky", "Red Cap", "White", "Cream", "Grass", "Brown", "Yellow", "Pink", "Dark Green"};

    // ---------- the picture (each number = one color) ----------
    int art[24][24] = {
        {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,6,0,0,0},
        {0,0,0,2,2,2,0,0,0,0,0,0,0,0,0,0,0,0,0,6,6,6,0,0},
        {0,0,2,2,2,2,2,2,0,0,0,0,0,0,0,0,0,0,0,0,6,0,0,0},
        {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,1,1,1,1,1,1,1,1,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,1,1,1,1,1,1,2,2,1,1,1,1,0,0,0,0,0,0},
        {0,0,0,0,0,1,1,1,2,2,1,1,1,1,1,1,1,1,1,0,0,0,0,0},
        {0,0,0,0,1,1,1,1,1,1,1,1,1,1,1,2,2,1,1,1,0,0,0,0},
        {0,0,0,0,1,1,2,2,1,1,1,1,1,1,1,1,1,1,2,1,0,0,0,0},
        {0,0,0,0,1,1,1,1,1,1,1,2,2,1,1,1,1,1,1,1,0,0,0,0},
        {0,0,0,0,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,3,3,3,3,3,3,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,3,3,3,3,3,3,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,6,6,3,3,3,3,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,6,6,3,5,5,3,0,0,0,0,0,0,0,0,0},
        {0,0,0,7,0,0,0,0,0,3,3,3,5,5,3,0,0,0,0,0,7,0,0,0},
        {0,0,7,6,7,0,0,0,0,3,3,3,5,5,3,0,0,0,0,7,6,7,0,0},
        {0,0,0,4,0,0,0,0,0,3,3,3,5,5,3,0,0,0,0,0,4,0,0,0},
        {4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4},
        {8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8},
        {8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8},
        {8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8}
    };

    // ---------- count every color by scanning the array ----------
    int count[9] = {0, 0, 0, 0, 0, 0, 0, 0, 0};
    for (int row = 0; row < 24; row++)
    {
        for (int col = 0; col < 24; col++)
        {
            count[art[row][col]]++;
        }
    }

    int totalCells = 24 * 24;
    int artworkPixels = totalCells - count[0];   // everything except sky
    int colorsUsed = 0;
    for (int i = 0; i < 9; i++)
    {
        if (count[i] > 0)
        {
            colorsUsed++;
        }
    }

    InitWindow(900, 700, "My Pixel Art Card");
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(RAYWHITE);

        // BOX 1: outer frame
        DrawRectangleLines(10, 10, 880, 680, BLACK);
        DrawRectangleLines(11, 11, 878, 678, BLACK);

        // BOX 2: header
        DrawRectangleLines(25, 25, 850, 80, BLACK);
        DrawText(title.c_str(), 40, 35, 36, DARKGREEN);
        DrawText(theme.c_str(), 40, 78, 18, DARKGRAY);

        // BOX 3: canvas (left)
        DrawRectangleLines(25, 115, 500, 500, BLACK);
        for (int row = 0; row < 24; row++)
        {
            for (int col = 0; col < 24; col++)
            {
                int x = 35 + col * 20;    // each column is 20 pixels to the right
                int y = 125 + row * 20;   // each row is 20 pixels down
                DrawRectangle(x, y, 20, 20, getColor(art[row][col]));
                DrawRectangleLines(x, y, 20, 20, GRAY);
            }
        }

        // BOX 4: legend and stats (right)
        DrawRectangleLines(535, 115, 340, 500, BLACK);
        DrawText("Color Legend", 550, 125, 24, BLACK);
        for (int i = 0; i < 9; i++)
        {
            int y = 165 + i * 34;
            DrawRectangle(550, y, 24, 24, getColor(i));
            DrawRectangleLines(550, y, 24, 24, BLACK);
            DrawText(colorNames[i].c_str(), 590, y + 3, 20, BLACK);
            DrawText(to_string(count[i]).c_str(), 800, y + 3, 20, BLACK);
        }
        DrawText(("Total Cells: " + to_string(totalCells)).c_str(), 550, 485, 20, BLACK);
        DrawText(("Artwork Pixels: " + to_string(artworkPixels)).c_str(), 550, 515, 20, BLACK);
        DrawText(("Colors Used: " + to_string(colorsUsed)).c_str(), 550, 545, 20, BLACK);

        // BOX 5: footer
        DrawRectangleLines(25, 625, 850, 50, BLACK);
        DrawText(studentName.c_str(), 40, 633, 18, BLACK);
        DrawText(regNo.c_str(), 340, 633, 18, BLACK);
        DrawText(section.c_str(), 700, 633, 18, BLACK);
        DrawText(cardLabel.c_str(), 340, 654, 16, DARKGRAY);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
