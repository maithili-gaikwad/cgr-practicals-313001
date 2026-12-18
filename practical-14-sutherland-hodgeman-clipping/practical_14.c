#include <stdio.h>
#include <math.h>
#include <conio.h>
#include <graphics.h>

#define MAX_POINTS 40

typedef struct {
    double x;
    double y;
} Point;

int xmin = 150, ymin = 120, xmax = 450, ymax = 340;

int isInside(Point p, int edge) {
    if (edge == 0) {
        return p.x >= xmin;
    }
    if (edge == 1) {
        return p.x <= xmax;
    }
    if (edge == 2) {
        return p.y >= ymin;
    }
    return p.y <= ymax;
}

Point intersect(Point p1, Point p2, int edge) {
    Point res;
    double dx = p2.x - p1.x;
    double dy = p2.y - p1.y;

    if (edge == 0) {
        res.x = xmin;
        res.y = p1.y + dy * (xmin - p1.x) / dx;
    } else if (edge == 1) {
        res.x = xmax;
        res.y = p1.y + dy * (xmax - p1.x) / dx;
    } else if (edge == 2) {
        res.y = ymin;
        res.x = p1.x + dx * (ymin - p1.y) / dy;
    } else {
        res.y = ymax;
        res.x = p1.x + dx * (ymax - p1.y) / dy;
    }
    return res;
}

int clipEdge(Point inPoly[], int inCount, Point outPoly[], int edge) {
    int outCount = 0;
    int i;
    Point s, p;

    if (inCount == 0) {
        return 0;
    }

    s = inPoly[inCount - 1];
    for (i = 0; i < inCount; i++) {
        p = inPoly[i];
        if (isInside(p, edge)) {
            if (!isInside(s, edge)) {
                outPoly[outCount++] = intersect(s, p, edge);
            }
            outPoly[outCount++] = p;
        } else if (isInside(s, edge)) {
            outPoly[outCount++] = intersect(s, p, edge);
        }
        s = p;
    }
    return outCount;
}

void drawPolygon(Point poly[], int count, int color) {
    int i;
    if (count < 2) {
        return;
    }
    setcolor(color);
    for (i = 0; i < count; i++) {
        int next = (i + 1) % count;
        line((int)floor(poly[i].x + 0.5), (int)floor(poly[i].y + 0.5),
             (int)floor(poly[next].x + 0.5), (int)floor(poly[next].y + 0.5));
    }
}

int main(void) {
    int gd = DETECT, gm;
    Point orig[MAX_POINTS], bufA[MAX_POINTS], bufB[MAX_POINTS];
    int n, i, count;

    printf("Clipping Window: (%d, %d) to (%d, %d)\n", xmin, ymin, xmax, ymax);
    printf("Enter number of polygon vertices: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter vertex %d (x y): ", i + 1);
        scanf("%lf %lf", &orig[i].x, &orig[i].y);
        bufA[i] = orig[i];
    }

    count = clipEdge(bufA, n, bufB, 0);
    count = clipEdge(bufB, count, bufA, 1);
    count = clipEdge(bufA, count, bufB, 2);
    count = clipEdge(bufB, count, bufA, 3);

    initgraph(&gd, &gm, "");
    outtextxy(10, 10, "Red: Original Polygon  Green: Clipped Polygon");

    setcolor(WHITE);
    rectangle(xmin, ymin, xmax, ymax);

    drawPolygon(orig, n, RED);
    drawPolygon(bufA, count, GREEN);

    getch();
    closegraph();
    return 0;
}
