#include <stdio.h>
#include <math.h>
#include <conio.h>
#include <graphics.h>

#define PI 3.14159265

typedef struct {
    double x;
    double y;
    double z;
} Point3D;

void drawCube(Point3D pts[8], int cx, int cy, int color) {
    int edges[12][2] = {
        {0, 1}, {1, 2}, {2, 3}, {3, 0},
        {4, 5}, {5, 6}, {6, 7}, {7, 4},
        {0, 4}, {1, 5}, {2, 6}, {3, 7}
    };
    int sx[8], sy[8];
    int i;

    for (i = 0; i < 8; i++) {
        sx[i] = cx + (int)floor(pts[i].x + 0.5 * pts[i].z + 0.5);
        sy[i] = cy - (int)floor(pts[i].y + 0.5 * pts[i].z + 0.5);
    }

    setcolor(color);
    for (i = 0; i < 12; i++) {
        line(sx[edges[i][0]], sy[edges[i][0]], sx[edges[i][1]], sy[edges[i][1]]);
    }
}

int main(void) {
    int gd = DETECT, gm;
    Point3D cube[8] = {
        {-50, -50, -50}, {50, -50, -50}, {50, 50, -50}, {-50, 50, -50},
        {-50, -50,  50}, {50, -50,  50}, {50, 50,  50}, {-50, 50,  50}
    };
    Point3D rotated[8];
    int axis, i, cx, cy;
    double angle, rad, x, y, z;

    printf("Choose rotation axis (1: X-axis, 2: Y-axis, 3: Z-axis): ");
    scanf("%d", &axis);
    printf("Enter rotation angle in degrees: ");
    scanf("%lf", &angle);

    rad = angle * PI / 180.0;
    for (i = 0; i < 8; i++) {
        x = cube[i].x;
        y = cube[i].y;
        z = cube[i].z;
        if (axis == 1) {
            rotated[i].x = x;
            rotated[i].y = y * cos(rad) - z * sin(rad);
            rotated[i].z = y * sin(rad) + z * cos(rad);
        } else if (axis == 2) {
            rotated[i].x = x * cos(rad) + z * sin(rad);
            rotated[i].y = y;
            rotated[i].z = -x * sin(rad) + z * cos(rad);
        } else {
            rotated[i].x = x * cos(rad) - y * sin(rad);
            rotated[i].y = x * sin(rad) + y * cos(rad);
            rotated[i].z = z;
        }
    }

    initgraph(&gd, &gm, "");
    cx = getmaxx() / 2;
    cy = getmaxy() / 2;

    outtextxy(10, 10, "White: Original 3D Cube  Cyan: Rotated 3D Cube");
    drawCube(cube, cx - 120, cy, WHITE);
    drawCube(rotated, cx + 120, cy, CYAN);

    getch();
    closegraph();
    return 0;
}
