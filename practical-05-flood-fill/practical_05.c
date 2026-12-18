#include <stdio.h>
#include <conio.h>
#include <graphics.h>

void floodFill4(int x, int y, int fillColor, int oldColor) {
    if (getpixel(x, y) == oldColor) {
        putpixel(x, y, fillColor);
        floodFill4(x + 1, y, fillColor, oldColor);
        floodFill4(x - 1, y, fillColor, oldColor);
        floodFill4(x, y + 1, fillColor, oldColor);
        floodFill4(x, y - 1, fillColor, oldColor);
    }
}

int main(void) {
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "");
    setcolor(WHITE);
    rectangle(150, 150, 220, 220);
    floodFill4(180, 180, GREEN, BLACK);
    getch();
    closegraph();
    return 0;
}
