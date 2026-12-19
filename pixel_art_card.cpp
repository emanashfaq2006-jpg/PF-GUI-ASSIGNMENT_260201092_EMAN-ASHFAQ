// ============================================================
//  PF GUI Assignment - Pixel Art Gallery Card
//  Artwork : "Up, Up and Away" (hot air balloon over the hills)
//  Library : Raylib
//  Only PF stuff used: variables, strings, 1D/2D arrays,
//  loops, if/else, switch and simple functions.
// ============================================================

#include "raylib.h"
#include <string>
using namespace std;

const int ROWS = 24;
const int COLS = 24;
const int NUM_COLORS = 10;   // codes 0 to 9

// ---------- my pixel art (24 x 24) ----------
// 0 = sky (background), 1 = outline, 2 = red, 3 = yellow,
// 4 = orange, 5 = brown, 6 = tan, 7 = white, 8 = green, 9 = dark red
int art[ROWS][COLS] = {
    {0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 1, 1, 2, 2, 3, 3, 3, 3, 2, 2, 1, 1, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 2, 2, 2, 3, 3, 3, 3, 3, 3, 2, 2, 2, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 1, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 2, 2, 2, 2, 1, 0, 0, 0, 0},
    {0, 0, 0, 1, 9, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 2, 2, 2, 2, 9, 1, 0, 0, 0},
    {0, 0, 0, 1, 9, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 2, 2, 2, 2, 9, 1, 0, 0, 0},
    {0, 0, 1, 9, 9, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 2, 2, 2, 2, 9, 9, 1, 0, 0},
    {0, 0, 1, 9, 9, 2, 2, 2, 2, 3, 3, 4, 4, 3, 3, 2, 2, 2, 2, 9, 9, 1, 0, 0},
    {0, 0, 1, 9, 9, 2, 2, 2, 2, 3, 4, 4, 4, 4, 3, 2, 2, 2, 2, 9, 9, 1, 0, 0},
    {0, 0, 1, 9, 9, 2, 2, 2, 2, 3, 3, 4, 4, 3, 3, 2, 2, 2, 2, 9, 9, 1, 0, 0},
    {0, 0, 1, 9, 9, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 2, 2, 2, 2, 9, 9, 1, 0, 0},
    {0, 0, 0, 1, 9, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 2, 2, 2, 2, 9, 1, 0, 0, 0},
    {0, 0, 0, 1, 9, 9, 2, 2, 2, 3, 3, 3, 3, 3, 3, 2, 2, 2, 9, 9, 1, 0, 0, 0},
    {0, 0, 0, 0, 1, 9, 2, 2, 2, 3, 3, 3, 3, 3, 3, 2, 2, 2, 9, 1, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 1, 9, 2, 2, 2, 3, 3, 3, 3, 2, 2, 2, 9, 1, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 1, 9, 2, 2, 3, 3, 3, 3, 2, 2, 9, 1, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 1, 1, 9, 2, 3, 3, 2, 9, 1, 1, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 1, 1, 1, 1, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 7, 7, 7, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 7, 7, 7, 0, 0},
    {7, 7, 7, 7, 7, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 7, 7, 7, 7, 7, 0},
    {0, 7, 7, 7, 0, 0, 0, 1, 5, 5, 5, 5, 5, 5, 5, 5, 1, 0, 0, 7, 7, 7, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 1, 5, 6, 5, 5, 6, 5, 5, 6, 1, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0},
    {8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8}
};

// names for the legend, index = color code
string colorNames[NUM_COLORS] = {
    "Sky (BG)", "Outline", "Red", "Yellow", "Orange",
    "Brown", "Tan Rope", "Cloud White", "Grass Green", "Dark Red"
};

// ---------- card text ----------
string artTitle   = "Up, Up and Away";
string artTheme   = "Theme: A hot air balloon drifting over green hills";
string studentName = "Eman";
string regNo       = "REG-NO-HERE";
string section     = "SECTION";
string cardLabel   = "PF GUI Assignment - Pixel Art Gallery Card";

// switch based color mapper
Color getColor(int code)
{
    switch (code)
    {
        case 0: return Color{ 200, 230, 250, 255 };  // sky
        case 1: return Color{ 40, 35, 60, 255 };     // outline
        case 2: return Color{ 220, 50, 50, 255 };    // red
        case 3: return Color{ 250, 215, 60, 255 };   // yellow
        case 4: return Color{ 245, 140, 30, 255 };   // orange
        case 5: return Color{ 130, 80, 40, 255 };    // brown
        case 6: return Color{ 210, 175, 120, 255 };  // tan
        case 7: return Color{ 255, 255, 255, 255 };  // white
        case 8: return Color{ 70, 170, 80, 255 };    // green
        case 9: return Color{ 150, 25, 35, 255 };    // dark red
        default: return MAGENTA;                     // should never happen
    }
}

// draws a filled box with a border (used for all 5 regions)
void drawBox(int x, int y, int w, int h, Color fill, Color border)
{
    DrawRectangle(x, y, w, h, fill);
    DrawRectangleLines(x, y, w, h, border);
    DrawRectangleLines(x + 1, y + 1, w - 2, h - 2, border);  // 2px thick
}

// scans the whole 2D array and counts every color
void countPixels(int counts[])
{
    for (int i = 0; i < NUM_COLORS; i++)
        counts[i] = 0;

    for (int r = 0; r < ROWS; r++)
    {
        for (int c = 0; c < COLS; c++)
        {
            int code = art[r][c];
            if (code >= 0 && code < NUM_COLORS)
                counts[code]++;
        }
    }
}

int main()
{
    // ---- window + layout numbers ----
    const int screenW = 1000;
    const int screenH = 720;
    const int margin  = 20;    // space between window edge / boxes
    const int gap     = 15;    // space between boxes
    const int cell    = 20;    // size of one pixel cell

    // header (top)
    int headerX = margin, headerY = margin;
    int headerW = screenW - 2 * margin, headerH = 70;

    // footer (bottom)
    int footerH = 70;
    int footerX = margin, footerY = screenH - margin - footerH;
    int footerW = headerW;

    // middle area between header and footer
    int midY = headerY + headerH + gap;
    int midH = footerY - gap - midY;

    // canvas box (left)
    int gridSize = COLS * cell;                 // 480
    int canvasW  = gridSize + 40;
    int canvasX  = margin, canvasY = midY, canvasH = midH;
    int gridX = canvasX + (canvasW - gridSize) / 2;
    int gridY = canvasY + (canvasH - ROWS * cell) / 2;

    // legend + stats box (right)
    int legendX = canvasX + canvasW + gap;
    int legendY = midY;
    int legendW = screenW - margin - legendX;
    int legendH = midH;

    // ---- counting (done once, art does not change) ----
    int counts[NUM_COLORS];
    countPixels(counts);

    int totalCells = ROWS * COLS;
    int artPixels  = totalCells - counts[0];   // everything except background
    int colorsUsed = 0;
    for (int i = 0; i < NUM_COLORS; i++)
    {
        if (counts[i] > 0)
            colorsUsed++;
    }

    Color bgColor     = Color{ 245, 240, 230, 255 };
    Color boxColor    = Color{ 255, 252, 245, 255 };
    Color borderColor = Color{ 60, 50, 80, 255 };
    Color textColor   = Color{ 40, 35, 60, 255 };

    InitWindow(screenW, screenH, "Pixel Art Gallery Card - Up, Up and Away");
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(bgColor);

        // 1. outer frame (inset from window edge)
        DrawRectangleLines(8, 8, screenW - 16, screenH - 16, borderColor);
        DrawRectangleLines(9, 9, screenW - 18, screenH - 18, borderColor);

        // 2. header box
        drawBox(headerX, headerY, headerW, headerH, boxColor, borderColor);
        DrawText(artTitle.c_str(), headerX + 20, headerY + 10, 30, textColor);
        DrawText(artTheme.c_str(), headerX + 20, headerY + 45, 18, DARKGRAY);

        // 3. pixel art canvas box
        drawBox(canvasX, canvasY, canvasW, canvasH, boxColor, borderColor);
        for (int r = 0; r < ROWS; r++)
        {
            for (int c = 0; c < COLS; c++)
            {
                int px = gridX + c * cell;
                int py = gridY + r * cell;
                DrawRectangle(px, py, cell, cell, getColor(art[r][c]));
                DrawRectangleLines(px, py, cell, cell, Fade(BLACK, 0.12f));  // cell border
            }
        }
        DrawRectangleLines(gridX - 1, gridY - 1, gridSize + 2, ROWS * cell + 2, borderColor);

        // 4. legend + stats box
        drawBox(legendX, legendY, legendW, legendH, boxColor, borderColor);
        DrawText("Color Legend", legendX + 20, legendY + 15, 22, textColor);
        DrawText("Pixels", legendX + legendW - 90, legendY + 18, 18, GRAY);

        int rowY = legendY + 50;
        for (int i = 0; i < NUM_COLORS; i++)
        {
            DrawRectangle(legendX + 20, rowY, 22, 22, getColor(i));
            DrawRectangleLines(legendX + 20, rowY, 22, 22, borderColor);
            DrawText(TextFormat("%d", i), legendX + 52, rowY + 3, 18, GRAY);
            DrawText(colorNames[i].c_str(), legendX + 75, rowY + 3, 18, textColor);
            DrawText(TextFormat("%d", counts[i]), legendX + legendW - 80, rowY + 3, 18, textColor);
            rowY += 30;
        }

        // divider line then summary
        rowY += 8;
        DrawLine(legendX + 20, rowY, legendX + legendW - 20, rowY, borderColor);
        rowY += 15;
        DrawText("Summary", legendX + 20, rowY, 22, textColor);
        rowY += 32;
        DrawText(TextFormat("Total Cells    : %d  (%d x %d)", totalCells, ROWS, COLS), legendX + 20, rowY, 18, textColor);
        rowY += 26;
        DrawText(TextFormat("Artwork Pixels : %d", artPixels), legendX + 20, rowY, 18, textColor);
        rowY += 26;
        DrawText(TextFormat("Colors Used    : %d", colorsUsed), legendX + 20, rowY, 18, textColor);

        // 5. footer box
        drawBox(footerX, footerY, footerW, footerH, boxColor, borderColor);
        DrawText(TextFormat("Name: %s", studentName.c_str()), footerX + 20, footerY + 12, 20, textColor);
        DrawText(TextFormat("Reg No: %s    Section: %s", regNo.c_str(), section.c_str()), footerX + 20, footerY + 40, 18, DARKGRAY);
        int labelW = MeasureText(cardLabel.c_str(), 18);
        DrawText(cardLabel.c_str(), footerX + footerW - labelW - 20, footerY + 26, 18, textColor);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
