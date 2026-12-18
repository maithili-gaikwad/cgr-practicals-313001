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
    int x1 = 100, y1 = 100;
    int x2 = 160, y2 = 100;
    int x3 = 130, y3 = 50;
    int tx, ty;
    float sx, sy;

    printf("Enter translation factors (tx ty): ");
    scanf("%d %d", &tx, &ty);
    printf("Enter scaling factors (sx sy): ");
    scanf("%f %f", &sx, &sy);

    initgraph(&gd, &gm, "");

    outtextxy(10, 10, "White: Original  Yellow: Translated  Green: Scaled");
    drawTriangle(x1, y1, x2, y2, x3, y3, WHITE);

    drawTriangle(x1 + tx, y1 + ty, x2 + tx, y2 + ty, x3 + tx, y3 + ty, YELLOW);

    drawTriangle((int)(x1 * sx), (int)(y1 * sy),
                 (int)(x2 * sx), (int)(y2 * sy),
                 (int)(x3 * sx), (int)(y3 * sy), GREEN);

    getch();
    closegraph();
    return 0;
}
