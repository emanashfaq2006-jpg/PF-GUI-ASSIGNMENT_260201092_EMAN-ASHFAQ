# PF GUI Assignment – Pixel Art Gallery Card

**Artwork:** "Up, Up and Away" – a hot air balloon drifting over green hills
**Grid:** 24 x 24 &nbsp;|&nbsp; **Colors:** 10 (codes 0–9, 0 = background)
**GUI Library:** Raylib (C++)

![Output](output.png)

## Student Details
| | |
|---|---|
| Name | Eman |
| Reg No | REG-NO-HERE |
| Section | SECTION |

## Files
- `pixel_art_card.cpp` – source code
- `pixel_art_card.exe` – compiled Windows executable (raylib statically linked, no extra DLLs needed)
- `output.png` – screenshot of the output window
- `README.md` – this file

## How to Build & Run
Using MinGW (g++) with Raylib installed locally (e.g. the raylib Windows installer, which puts it in `C:\raylib`):

```
g++ pixel_art_card.cpp -o pixel_art_card.exe -I C:\raylib\raylib\src -L C:\raylib\raylib\src -lraylib -lopengl32 -lgdi32 -lwinmm -static
```

Run:

```
pixel_art_card.exe
```

(Or just double-click `pixel_art_card.exe`.) Press **Esc** to close the window.

## How It Works
- The artwork is stored in a 2D int array `art[24][24]`; every number is a color code.
- `getColor()` uses a `switch` to turn a code into a Raylib `Color`.
- The grid is drawn with nested `for` loops, one rectangle per cell, with a thin border on each cell.
- `countPixels()` scans the whole 2D array and counts each color – no counts are hardcoded.
- Color names are in a 1D `string` array and the legend is drawn with a loop.
- The window is split into 5 boxes (outer frame, header, canvas, legend/stats, footer). All box positions are calculated from the window size, a margin and a gap value.
- Only PF concepts are used: variables, strings, 1D/2D arrays, loops, if/else, switch and simple functions. No classes, custom structs, pointers, recursion or STL containers.
