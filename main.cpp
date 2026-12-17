// PF GUI Assignment - Pixel Art Gallery Card
// Name: Zunaira Nauman | Roll No: 260201087 | Section: CS-07-A
// Artwork: "Sleepy Mushroom" (24 x 24, 11 colors)
// Library: raylib

#include "raylib.h"
#include <string>
using namespace std;

const int ROWS = 24;
const int COLS = 24;
const int NUM_COLORS = 11;

// ---- Artwork: each number is a color code (see colorName[] below) ----
int art[ROWS][COLS] = {
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    { 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0},
    { 0, 0, 0, 0, 0, 0, 0, 0, 7, 7, 7, 7, 7, 7, 7, 7, 0, 0, 0, 0, 0, 0, 0, 0},
    { 0, 0, 0, 0, 0, 0, 7, 7, 1, 1, 1, 1, 1, 1, 1, 1, 7, 7, 0, 0, 0, 0, 0, 0},
    { 0, 0, 0, 0, 7, 7, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 7, 7, 0, 0, 0, 0},
    { 0, 0, 0, 7, 7, 1, 1, 2, 2, 2, 1, 1, 1, 1, 1, 1, 2, 2, 1, 7, 7, 0, 0, 0},
    { 0, 0, 7, 7, 1, 1, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 1, 7, 7, 0, 0},
    { 0, 0, 7, 7, 1, 1, 1, 2, 2, 1, 1, 1, 2, 2, 2, 1, 1, 1, 1, 1, 7, 7, 0, 0},
    { 0, 7, 7, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 7, 7, 0},
    { 0, 7, 7, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 1, 1, 1, 7, 7, 0},
    { 7, 7, 1, 1, 1, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 7, 7},
    { 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7},
    { 0, 0, 0, 0, 0, 0, 0, 7, 4, 4, 4, 4, 4, 4, 4, 4, 7, 0, 0, 0, 0, 0, 0, 0},
    { 0, 0, 0, 0, 0, 0, 0, 7, 3, 3, 3, 3, 3, 3, 3, 4, 7, 0, 0, 0, 0, 0, 0, 0},
    { 0, 0, 0, 0, 0, 0, 0, 7, 3, 3, 7, 3, 3, 7, 3, 4, 7, 0, 0, 0, 0, 0, 0, 0},
    { 0, 0, 0, 0, 0, 0, 0, 7, 3, 3, 7, 3, 3, 7, 3, 4, 7, 0, 0, 0, 0, 8, 0, 0},
    { 0, 0, 0, 0, 0, 0, 0, 7, 9, 3, 3, 7, 7, 3, 3, 9, 7, 0, 0, 0, 8, 2, 8, 0},
    { 0, 0, 0, 8, 0, 0, 0, 7, 3, 3, 3, 3, 3, 3, 3, 4, 7, 0, 0, 0, 0, 8, 0, 0},
    { 0, 0, 8, 2, 8, 0, 7, 3, 3, 3, 3, 3, 3, 3, 3, 3, 4, 7, 0, 0, 0, 6, 0, 0},
    { 0, 0, 0, 8, 0, 7, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 4, 7, 0, 0, 6, 0, 0},
    { 5, 5, 6, 5, 5, 5, 6, 5, 5, 5, 6, 5, 5, 5, 5, 6, 5, 5, 5, 6, 5, 5, 6, 5},
    { 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6},
    {10,10,10, 7,10,10,10,10,10,10,10,10,10,10,10,10,10,10, 7,10,10,10,10,10},
    {10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10,10}
};

// ---- Legend: names for each color code ----
string colorName[NUM_COLORS] = {
    "Background", "Red cap", "White spots", "Cream stem", "Shadow",
    "Grass", "Soil", "Outline", "Yellow star", "Pink cheeks", "Night sky"
};

// ---- Switch mapper: color code -> actual color ----
Color getColor(int code) {
    switch (code) {
        case 0:  return Color{190, 220, 240, 255};
        case 1:  return Color{214, 48, 49, 255};
        case 2:  return Color{255, 255, 255, 255};
        case 3:  return Color{250, 226, 190, 255};
        case 4:  return Color{214, 180, 140, 255};
        case 5:  return Color{76, 175, 80, 255};
        case 6:  return Color{121, 85, 61, 255};
        case 7:  return Color{50, 30, 30, 255};
        case 8:  return Color{255, 205, 40, 255};
        case 9:  return Color{255, 130, 150, 255};
        case 10: return Color{40, 50, 110, 255};
        default: return MAGENTA;
    }
}

int main() {
    const int W = 760;
    const int H = 540;   // small enough for a 1366 x 768 laptop screen
    InitWindow(W, H, "Pixel Art Gallery Card");
    SetWindowPosition(60, 0);
    SetTargetFPS(60);

    // ---- Count pixels per color by scanning the array ----
    int counts[NUM_COLORS];
    for (int i = 0; i < NUM_COLORS; i++) counts[i] = 0;
    for (int r = 0; r < ROWS; r++) {
        for (int c = 0; c < COLS; c++) {
            counts[art[r][c]]++;
        }
    }
    int totalCells = ROWS * COLS;
    int artworkPixels = totalCells - counts[0];
    int colorsUsed = 0;
    for (int i = 0; i < NUM_COLORS; i++) {
        if (counts[i] > 0) colorsUsed++;
    }

    const int CELL = 13;

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(Color{235, 228, 215, 255});

        // Box 1: outer frame
        DrawRectangleLinesEx(Rectangle{4, 4, 752, 532}, 3, Color{50, 30, 30, 255});

        // Box 2: header
        DrawRectangle(12, 12, 736, 52, Color{214, 48, 49, 255});
        DrawRectangleLinesEx(Rectangle{12, 12, 736, 52}, 3, BLACK);
        DrawText("PIXEL ART GALLERY CARD", 24, 16, 24, WHITE);
        DrawText("Theme: Sleepy Mushroom in the Night Garden", 24, 42, 16, WHITE);

        // Box 3: canvas (left)
        DrawRectangle(12, 72, 332, 356, Color{250, 247, 240, 255});
        DrawRectangleLinesEx(Rectangle{12, 72, 332, 356}, 3, BLACK);
        for (int r = 0; r < ROWS; r++) {
            for (int c = 0; c < COLS; c++) {
                DrawRectangle(22 + c * CELL, 94 + r * CELL, CELL, CELL, getColor(art[r][c]));
            }
        }
        DrawRectangleLines(22, 94, COLS * CELL, ROWS * CELL, BLACK);

        // Box 4: legend + stats (right)
        DrawRectangle(352, 72, 396, 356, Color{250, 247, 240, 255});
        DrawRectangleLinesEx(Rectangle{352, 72, 396, 356}, 3, BLACK);
        DrawText("LEGEND", 368, 80, 20, BLACK);
        DrawText("Code   Color                          Pixels", 368, 104, 14, DARKGRAY);
        for (int i = 0; i < NUM_COLORS; i++) {
            int y = 122 + i * 19;
            DrawRectangle(368, y, 16, 16, getColor(i));
            DrawRectangleLines(368, y, 16, 16, BLACK);
            DrawText(TextFormat("%d", i), 404, y + 1, 15, BLACK);
            DrawText(colorName[i].c_str(), 440, y + 1, 15, BLACK);
            DrawText(TextFormat("%d", counts[i]), 690, y + 1, 15, BLACK);
        }
        DrawLine(368, 334, 732, 334, BLACK);
        DrawText("STATS", 368, 338, 18, BLACK);
        DrawText(TextFormat("Total Cells: %d", totalCells), 368, 360, 16, BLACK);
        DrawText(TextFormat("Artwork Pixels: %d", artworkPixels), 368, 378, 16, BLACK);
        DrawText(TextFormat("Colors Used: %d", colorsUsed), 368, 396, 16, BLACK);

        // Box 5: footer
        DrawRectangle(12, 436, 736, 88, Color{50, 30, 30, 255});
        DrawRectangleLinesEx(Rectangle{12, 436, 736, 88}, 3, BLACK);
        DrawText("Name: Zunaira Nauman", 28, 446, 18, WHITE);
        DrawText("Roll No: 260201087", 28, 470, 18, WHITE);
        DrawText("Section: CS-07-A", 28, 494, 18, WHITE);
        DrawText("Card: Gallery Card #1 - Sleepy Mushroom", 380, 446, 16, Color{255, 205, 40, 255});
        DrawText("24 x 24 grid | 11 colors", 380, 470, 16, WHITE);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
