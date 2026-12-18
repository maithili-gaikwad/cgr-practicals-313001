#include <stdio.h>
#include <conio.h>
#include <graphics.h>

int main(void) {
    int gd = DETECT, gm;
    int left = 100, top = 120, right = 180, bottom = 200, depth = 30;
    int tx, ty, tz;
    float sx, sy, sz;
    int newRight, newBottom, newDepth;

    printf("Enter 3D translation factors (tx ty tz): ");
    scanf("%d %d %d", &tx, &ty, &tz);
    printf("Enter 3D scaling factors (sx sy sz): ");
    scanf("%f %f %f", &sx, &sy, &sz);

    initgraph(&gd, &gm, "");

    outtextxy(10, 10, "White: Original  Yellow: Translated  Green: Scaled");

    setcolor(WHITE);
    bar3d(left, top, right, bottom, depth, 1);

    setcolor(YELLOW);
    bar3d(left + tx, top + ty, right + tx, bottom + ty, depth + tz, 1);

    newRight = left + (int)((right - left) * sx);
    newBottom = top + (int)((bottom - top) * sy);
    newDepth = (int)(depth * sz);
    setcolor(GREEN);
    bar3d(left + 220, top, newRight + 220, newBottom, newDepth, 1);

    getch();
    closegraph();
    return 0;
}
