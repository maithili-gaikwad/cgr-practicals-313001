#include <stdio.h>
#include <math.h>
#include <conio.h>
#include <graphics.h>

int main(void) {
    int gd = DETECT, gm;
    double x[4], y[4];
    double t, u, px, py;
    int i;

    printf("Enter 4 control points (x y):\n");
    for (i = 0; i < 4; i++) {
        printf("Control point %d: ", i + 1);
        scanf("%lf %lf", &x[i], &y[i]);
    }

    initgraph(&gd, &gm, "");
    outtextxy(10, 10, "Yellow: Control Polygon  White: Cubic Bezier Curve");

    setcolor(YELLOW);
    for (i = 0; i < 3; i++) {
        line((int)x[i], (int)y[i], (int)x[i + 1], (int)y[i + 1]);
    }
    for (i = 0; i < 4; i++) {
        circle((int)x[i], (int)y[i], 4);
    }

    for (t = 0.0; t <= 1.0; t += 0.001) {
        u = 1.0 - t;
        px = (u * u * u * x[0]) +
             (3.0 * u * u * t * x[1]) +
             (3.0 * u * t * t * x[2]) +
             (t * t * t * x[3]);
        py = (u * u * u * y[0]) +
             (3.0 * u * u * t * y[1]) +
             (3.0 * u * t * t * y[2]) +
             (t * t * t * y[3]);
        putpixel((int)floor(px + 0.5), (int)floor(py + 0.5), WHITE);
    }

    getch();
    closegraph();
    return 0;
}
