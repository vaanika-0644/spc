#include <stdio.h>

#define PI 3.14159
#define SQUARE(x) ((x) * (x))

int main() {
    double r = 5.0;
    double area = PI * SQUARE(r);
    printf("Area: %f\n", area);
    return 0;
}
