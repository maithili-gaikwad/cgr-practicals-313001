#include <stdio.h>
#include <conio.h>
#include <graphics.h>

int main(void) {
    int gd = DETECT, gm;
    int triangle[] = {80, 320, 140, 220, 200, 320, 80, 320};
    int polygon[] = {280, 240, 360, 220, 420, 280, 380, 340, 290, 330, 280, 240};

    initgraph(&gd, &gm, "");

    outtextxy(30, 20, "Pixel");
    putpixel(60, 60, YELLOW);
    putpixel(65, 60, YELLOW);
    putpixel(70, 60, YELLOW);

    outtextxy(140, 20, "Line");
    setcolor(LIGHTCYAN);
    line(130, 60, 230, 110);

    outtextxy(290, 20, "Circle");
    setcolor(LIGHTGREEN);
    circle(320, 90, 45);

    outtextxy(440, 20, "Ellipse");
    setcolor(LIGHTMAGENTA);
    ellipse(480, 90, 0, 360, 65, 35);

    outtextxy(30, 140, "Rectangle");
    setcolor(LIGHTRED);
    rectangle(30, 160, 180, 205);

    outtextxy(90, 330, "Triangle");
    setcolor(YELLOW);
    drawpoly(4, triangle);

    outtextxy(320, 350, "Polygon");
    setcolor(WHITE);
    drawpoly(6, polygon);

    getch();
    closegraph();
    return 0;
}
