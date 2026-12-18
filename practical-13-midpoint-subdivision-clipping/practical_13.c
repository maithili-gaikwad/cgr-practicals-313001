#include <stdio.h>
#include <math.h>
#include <conio.h>
#include <graphics.h>

#define INSIDE 0
#define LEFT   1
#define RIGHT  2
#define BOTTOM 4
#define TOP    8

int xmin = 150, ymin = 120, xmax = 450, ymax = 340;

int computeCode(double x, double y) {
    int code = INSIDE;
    if (x < xmin) {
        code |= LEFT;
    } else if (x > xmax) {
        code |= RIGHT;
    }
    if (y < ymin) {
        code |= BOTTOM;
    } else if (y > ymax) {
        code |= TOP;
    }
    return code;
}

void midpointClip(double x1, double y1, double x2, double y2) {
    int code1 = computeCode(x1, y1);
    int code2 = computeCode(x2, y2);
    double mx, my;

    if (code1 == 0 && code2 == 0) {
        setcolor(GREEN);
        line((int)floor(x1 + 0.5), (int)floor(y1 + 0.5),
             (int)floor(x2 + 0.5), (int)floor(y2 + 0.5));
        return;
    }
    if (code1 & code2) {
        return;
    }
    if (fabs(x2 - x1) < 1.0 && fabs(y2 - y1) < 1.0) {
        return;
    }

    mx = (x1 + x2) / 2.0;
    my = (y1 + y2) / 2.0;

    midpointClip(x1, y1, mx, my);
    midpointClip(mx, my, x2, y2);
}

int main(void) {
    int gd = DETECT, gm;
    double x1, y1, x2, y2;

    printf("Clipping Window: (%d, %d) to (%d, %d)\n", xmin, ymin, xmax, ymax);
    printf("Enter line endpoints (x1 y1 x2 y2): ");
    scanf("%lf %lf %lf %lf", &x1, &y1, &x2, &y2);

    initgraph(&gd, &gm, "");
    outtextxy(10, 10, "Red: Original Line  Green: Midpoint Clipped Line");

    setcolor(WHITE);
    rectangle(xmin, ymin, xmax, ymax);

    setcolor(RED);
    line((int)x1, (int)y1, (int)x2, (int)y2);

    midpointClip(x1, y1, x2, y2);

    getch();
    closegraph();
    return 0;
}
