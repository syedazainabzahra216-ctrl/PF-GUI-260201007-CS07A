
#include "raylib.h"
#include <string>
using namespace std;

// Artwork title and theme
string title = "MY PIXEL HOUSE";
string theme = "A Simple Home in Pixel Art";

// 2D array for house design
int art[16][16] =
{
    {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,6,6,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,6,6,0,0,0,0,0},
    {0,0,0,0,0,1,1,1,1,1,1,0,0,0,0,0},
    {0,0,0,0,1,1,1,1,1,1,1,1,0,0,0,0},
    {0,0,0,1,1,1,1,1,1,1,1,1,1,0,0,0},
    {0,0,0,0,2,2,2,2,2,2,2,2,0,0,0,0},
    {0,0,0,0,2,3,3,2,2,3,3,2,0,0,0,0},
    {0,0,0,0,2,3,3,2,2,3,3,2,0,0,0,0},
    {0,0,0,0,2,2,2,2,2,2,2,2,0,0,0,0},
    {0,0,0,0,2,2,2,4,4,2,2,2,0,0,0,0},
    {0,0,0,0,2,2,2,4,4,2,2,2,0,0,0,0},
    {0,0,0,0,2,2,2,4,4,2,2,2,0,0,0,0},
    {0,0,0,0,2,2,2,4,4,2,2,2,0,0,0,0},
    {0,5,5,5,5,5,5,5,5,5,5,5,5,5,5,0},
    {0,5,5,5,5,5,5,5,5,5,5,5,5,5,5,0}
};

// Color names
string colorNames[7] =
{
    "Dark Background",
    "Red Roof",
    "Yellow Walls",
    "Blue Windows",
    "Brown Door",
    "Green Grass",
    "White Chimney"
};

// Select color using switch
Color GetPixelColor(int code)
{
    switch(code)
    {
        case 0: return DARKBLUE;
        case 1: return RED;
        case 2: return YELLOW;
        case 3: return BLUE;
        case 4: return BROWN;
        case 5: return GREEN;
        case 6: return WHITE;
        default: return BLACK;
    }
}

int main()
{
    // Count pixels dynamically
    int counts[7] = {0};

    int artworkPixels = 0;
    int colorsUsed = 0;

    for(int i = 0; i < 16; i++)
    {
        for(int j = 0; j < 16; j++)
        {
            counts[art[i][j]]++;

            if(art[i][j] != 0)
            {
                artworkPixels++;
            }
        }
    }

    for(int i = 0; i < 7; i++)
    {
        if(counts[i] > 0)
        {
            colorsUsed++;
        }
    }

    InitWindow(1100, 760, "PF GUI Assignment");
    SetTargetFPS(60);

    while(!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(Color{15, 20, 35, 255});

        // BOX 1: Outer frame
        DrawRectangleLines(20, 20, 1060, 720, WHITE);

        // BOX 2: Header
        DrawRectangleLines(40, 40, 1020, 80, SKYBLUE);

        DrawText(title.c_str(), 60, 52, 30, WHITE);
        DrawText(theme.c_str(), 60, 88, 18, SKYBLUE);

        // BOX 3: Pixel art canvas
        DrawRectangleLines(40, 140, 600, 500, SKYBLUE);

        DrawText("PIXEL ART CANVAS", 60, 155, 22, WHITE);

        int cellSize = 24;
        int startX = 148;
        int startY = 215;

        // Draw pixels using nested loops
        for(int i = 0; i < 16; i++)
        {
            for(int j = 0; j < 16; j++)
            {
                Color pixelColor = GetPixelColor(art[i][j]);

                int x = startX + j * cellSize;
                int y = startY + i * cellSize;

                DrawRectangle(x, y, cellSize, cellSize, pixelColor);

                DrawRectangleLines(x, y, cellSize, cellSize, GRAY);
            }
        }

        // BOX 4: Color legend and statistics
        DrawRectangleLines(660, 140, 400, 500, SKYBLUE);

        DrawText("COLOR LEGEND", 680, 155, 22, WHITE);

        // Display color names and counts
        for(int i = 0; i < 7; i++)
        {
            int y = 205 + i * 42;

            DrawRectangle(685, y, 25, 25, GetPixelColor(i));

            DrawRectangleLines(685, y, 25, 25, WHITE);

            DrawText(colorNames[i].c_str(), 725, y + 3, 18, WHITE);

            DrawText(TextFormat("%d px", counts[i]),
                     950, y + 3, 18, SKYBLUE);
        }

        DrawLine(680, 510, 1040, 510, GRAY);

        // Dynamic summary statistics
        DrawText("SUMMARY STATISTICS", 680, 525, 20, WHITE);

        DrawText(TextFormat("Total Cells: %d", 16 * 16),
                 680, 555, 18, WHITE);

        DrawText(TextFormat("Artwork Pixels: %d", artworkPixels),
                 680, 580, 18, WHITE);

        DrawText(TextFormat("Colors Used: %d", colorsUsed),
                 680, 605, 18, WHITE);

        // BOX 5: Footer
        DrawRectangleLines(40, 660, 1020, 60, SKYBLUE);

        DrawText("Student: Syeda Zainab Zahra", 55, 680, 18, WHITE);

        DrawText("Reg No: 260201007", 340, 680, 18, WHITE);

        DrawText("Section: CS07A", 650, 680, 18, WHITE);

        DrawText("CARD 001", 900, 680, 18, SKYBLUE);

        EndDrawing();
    }

    CloseWindow();

    return 0;
}
