#include <stdio.h>
#include <conio.h>
#include <graphics.h>

void boundaryFill4(int x, int y, int fillColor, int boundaryColor) {
    int current = getpixel(x, y);
    if (current != boundaryColor && current != fillColor) {
        putpixel(x, y, fillColor);
        boundaryFill4(x + 1, y, fillColor, boundaryColor);
        boundaryFill4(x - 1, y, fillColor, boundaryColor);
        boundaryFill4(x, y + 1, fillColor, boundaryColor);
        boundaryFill4(x, y - 1, fillColor, boundaryColor);
    }
}

int main(void) {
    int gd = DETECT, gm;
    int poly[] = {160, 160, 220, 140, 240, 200, 180, 220, 160, 160};

    initgraph(&gd, &gm, "");
    setcolor(WHITE);
    drawpoly(5, poly);
    boundaryFill4(195, 180, RED, WHITE);
    getch();
    closegraph();
    return 0;
}
