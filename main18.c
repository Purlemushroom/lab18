#include <stdio.h>

typedef struct {
    int width;
    int height;
} Rectangle;

int area(Rectangle r) {
    return r.width * r.height;
}

int perimeter(Rectangle r) {
    return 2 * (r.width + r.height);
}

int main(void) {
    Rectangle r;

    if (scanf("%d %d", &r.width, &r.height) != 2) {
        puts("Input error");
        return 1;
    }

    if (r.width < 1 || r.width > 1000 || r.height < 1 || r.height > 1000) {
        puts("Range error");
        return 1;
    }

    printf("Area = %d\n", area(r));
    printf("Perimeter = %d\n", perimeter(r));
    return 0;
}
