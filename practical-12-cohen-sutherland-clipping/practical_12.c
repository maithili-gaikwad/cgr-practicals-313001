#include <stdio.h>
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

void cohenSutherlandClip(double x1, double y1, double x2, double y2) {
    int code1 = computeCode(x1, y1);
    int code2 = computeCode(x2, y2);
    int accept = 0;

    while (1) {
        if ((code1 == 0) && (code2 == 0)) {
            accept = 1;
            break;
        } else if (code1 & code2) {
            break;
        } else {
            int codeOut;
            double x = 0.0, y = 0.0;
            if (code1 != 0) {
                codeOut = code1;
            } else {
                codeOut = code2;
            }

            if (codeOut & TOP) {
                x = x1 + (x2 - x1) * (ymax - y1) / (y2 - y1);
                y = ymax;
            } else if (codeOut & BOTTOM) {
                x = x1 + (x2 - x1) * (ymin - y1) / (y2 - y1);
                y = ymin;
            } else if (codeOut & RIGHT) {
                y = y1 + (y2 - y1) * (xmax - x1) / (x2 - x1);
                x = xmax;
            } else if (codeOut & LEFT) {
                y = y1 + (y2 - y1) * (xmin - x1) / (x2 - x1);
                x = xmin;
            }

            if (codeOut == code1) {
                x1 = x;
                y1 = y;
                code1 = computeCode(x1, y1);
            } else {
                x2 = x;
                y2 = y;
                code2 = computeCode(x2, y2);
            }
        }
    }

    if (accept) {
        setcolor(GREEN);
        line((int)x1, (int)y1, (int)x2, (int)y2);
    }
}

int main(void) {
    int gd = DETECT, gm;
    double x1, y1, x2, y2;

    printf("Clipping Window: (%d, %d) to (%d, %d)\n", xmin, ymin, xmax, ymax);
    printf("Enter line endpoints (x1 y1 x2 y2): ");
    scanf("%lf %lf %lf %lf", &x1, &y1, &x2, &y2);

    initgraph(&gd, &gm, "");
    outtextxy(10, 10, "Red: Original Line  Green: Clipped Line");

    setcolor(WHITE);
    rectangle(xmin, ymin, xmax, ymax);

    setcolor(RED);
    line((int)x1, (int)y1, (int)x2, (int)y2);

    cohenSutherlandClip(x1, y1, x2, y2);

    getch();
    closegraph();
    return 0;
}
