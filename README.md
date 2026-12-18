# Computer Graphics Practicals (313001)

MSBTE Semester 3 (K Scheme) — **Computer Graphics (Course Code: 313001)** practicals implemented in **C** using standard BGI `<graphics.h>` (Turbo C / WinBGIm / `libgraph`).

## List of Practicals

| Sr. No. | LLO | Practical Title | File |
| :---: | :---: | :--- | :--- |
| 1 | LLO 1.1 | Draw Basic Graphics Objects (Pixel, Line, Circle, Ellipse, Rectangle, Triangle, Polygon) | [practical_01.c](practical-01-graphics-objects/practical_01.c) |
| 2 | LLO 2.1 | Line Drawing using DDA Algorithm | [practical_02.c](practical-02-dda-line/practical_02.c) |
| 3 | LLO 3.1 | Line Drawing using Bresenham's Algorithm | [practical_03.c](practical-03-bresenham-line/practical_03.c) |
| 4 | LLO 4.1 | Circle Drawing using Bresenham's Algorithm | [practical_04.c](practical-04-bresenham-circle/practical_04.c) |
| 5 | LLO 5.1 | Polygon Filling using Flood Fill Algorithm | [practical_05.c](practical-05-flood-fill/practical_05.c) |
| 6 | LLO 6.1 | Polygon Filling using Boundary Fill Algorithm | [practical_06.c](practical-06-boundary-fill/practical_06.c) |
| 7 | LLO 7.1 | 2D Translation and Scaling | [practical_07.c](practical-07-2d-translation-scaling/practical_07.c) |
| 8 | LLO 8.1 | 2D Rotation | [practical_08.c](practical-08-2d-rotation/practical_08.c) |
| 9 | LLO 9.1 | 2D Reflection and Shear | [practical_09.c](practical-09-2d-reflection-shear/practical_09.c) |
| 10 | LLO 10.1 | 3D Translation and Scaling | [practical_10.c](practical-10-3d-translation-scaling/practical_10.c) |
| 11 | LLO 11.1 | 3D Rotation | [practical_11.c](practical-11-3d-rotation/practical_11.c) |
| 12 | LLO 12.1 | Line Clipping using Cohen-Sutherland Algorithm | [practical_12.c](practical-12-cohen-sutherland-clipping/practical_12.c) |
| 13 | LLO 13.1 | Line Clipping using Midpoint Subdivision Algorithm | [practical_13.c](practical-13-midpoint-subdivision-clipping/practical_13.c) |
| 14 | LLO 14.1 | Polygon Clipping using Sutherland-Hodgeman Algorithm | [practical_14.c](practical-14-sutherland-hodgeman-clipping/practical_14.c) |
| 15 | LLO 15.1 | Bezier Curve | [practical_15.c](practical-15-bezier-curve/practical_15.c) |

## Running the Programs
- **Turbo C++:** Place `EGAVGA.BGI` in the working directory (or pass `"C:\\TURBOC3\\BGI"` to `initgraph`).
- **GCC with WinBGIm (Windows):** `g++ practical_01.c -lbgi -lgdi32 -lcomdlg32 -luuid -loleaut32 -lole32 -o practical_01.exe`
- **GCC with libgraph (Linux):** `gcc practical_01.c -lgraph -lm -o practical_01`
