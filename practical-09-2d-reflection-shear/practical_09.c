#include <stdio.h>
#include <conio.h>
#include <graphics.h>

void drawTriangle(int x1, int y1, int x2, int y2, int x3, int y3, int color) {
    setcolor(color);
    line(x1, y1, x2, y2);
    line(x2, y2, x3, y3);
    line(x3, y3, x1, y1);
}

int main(void) {
    int gd = DETECT, gm;
    int cx, cy;
    int x1 = 40, y1 = 20;
    int x2 = 100, y2 = 20;
    int x3 = 70, y3 = 80;
    float shx, shy;

    printf("Enter X-shear factor (shx): ");
    scanf("%f", &shx);
    printf("Enter Y-shear factor (shy): ");
    scanf("%f", &shy);

    initgraph(&gd, &gm, "");
    cx = getmaxx() / 2;
    cy = getmaxy() / 2;

    setcolor(DARKGRAY);
    line(0, cy, getmaxx(), cy);
    line(cx, 0, cx, getmaxy());

    outtextxy(10, 10, "White: Original  Yellow: X-Reflect  Cyan: Y-Reflect  Green: X-Shear  Red: Y-Shear");

    drawTriangle(cx + x1, cy - y1, cx + x2, cy - y2, cx + x3, cy - y3, WHITE);

    drawTriangle(cx + x1, cy + y1, cx + x2, cy + y2, cx + x3, cy + y3, YELLOW);

    drawTriangle(cx - x1, cy - y1, cx - x2, cy - y2, cx - x3, cy - y3, CYAN);

    drawTriangle(cx + (int)(x1 + shx * y1), cy - y1,
                 cx + (int)(x2 + shx * y2), cy - y2,
                 cx + (int)(x3 + shx * y3), cy - y3, GREEN);

    drawTriangle(cx + x1, cy - (int)(y1 + shy * x1),
                 cx + x2, cy - (int)(y2 + shy * x2),
                 cx + x3, cy - (int)(y3 + shy * x3), LIGHTRED);

    getch();
    closegraph();
    return 0;
}
