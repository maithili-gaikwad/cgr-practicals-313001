#include <stdio.h>
#include <math.h>
#include <conio.h>
#include <graphics.h>

#define PI 3.14159265

void drawTriangle(int x1, int y1, int x2, int y2, int x3, int y3, int color) {
    setcolor(color);
    line(x1, y1, x2, y2);
    line(x2, y2, x3, y3);
    line(x3, y3, x1, y1);
}

void rotatePoint(int x, int y, int px, int py, double rad, int *rx, int *ry) {
    double dx = (double)(x - px);
    double dy = (double)(y - py);
    *rx = px + (int)floor(dx * cos(rad) - dy * sin(rad) + 0.5);
    *ry = py + (int)floor(dx * sin(rad) + dy * cos(rad) + 0.5);
}

int main(void) {
    int gd = DETECT, gm;
    int x1 = 250, y1 = 200;
    int x2 = 350, y2 = 200;
    int x3 = 300, y3 = 120;
    int rx1, ry1, rx2, ry2, rx3, ry3;
    int px = 300, py = 200;
    double angle, rad;

    printf("Enter rotation angle in degrees: ");
    scanf("%lf", &angle);
    rad = angle * PI / 180.0;

    rotatePoint(x1, y1, px, py, rad, &rx1, &ry1);
    rotatePoint(x2, y2, px, py, rad, &rx2, &ry2);
    rotatePoint(x3, y3, px, py, rad, &rx3, &ry3);

    initgraph(&gd, &gm, "");
    outtextxy(10, 10, "White: Original  Cyan: Rotated");
    drawTriangle(x1, y1, x2, y2, x3, y3, WHITE);
    drawTriangle(rx1, ry1, rx2, ry2, rx3, ry3, CYAN);

    getch();
    closegraph();
    return 0;
}
