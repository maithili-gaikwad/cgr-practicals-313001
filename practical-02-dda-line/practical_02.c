#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <conio.h>
#include <graphics.h>

void drawLineDDA(int x1, int y1, int x2, int y2) {
    int dx = x2 - x1;
    int dy = y2 - y1;
    int steps, i;
    float xInc, yInc, x, y;

    if (abs(dx) > abs(dy)) {
        steps = abs(dx);
    } else {
        steps = abs(dy);
    }

    if (steps == 0) {
        putpixel(x1, y1, WHITE);
        return;
    }

    xInc = (float)dx / (float)steps;
    yInc = (float)dy / (float)steps;
    x = (float)x1;
    y = (float)y1;

    for (i = 0; i <= steps; i++) {
        putpixel((int)floor(x + 0.5), (int)floor(y + 0.5), WHITE);
        x += xInc;
        y += yInc;
    }
}

int main(void) {
    int gd = DETECT, gm;
    int x1, y1, x2, y2;

    printf("Enter starting point (x1 y1): ");
    scanf("%d %d", &x1, &y1);
    printf("Enter ending point (x2 y2): ");
    scanf("%d %d", &x2, &y2);

    initgraph(&gd, &gm, "");
    drawLineDDA(x1, y1, x2, y2);
    getch();
    closegraph();
    return 0;
}
