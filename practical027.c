#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

int main() {
    struct Distance d1 = {5, 8.5};
    struct Distance d2 = {6, 5.5};
    struct Distance sum;
    
    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;
    
    if (sum.inch >= 12.0) {
        sum.inch -= 12.0;
        sum.feet++;
    }
    
    printf("Feet: %d, Inches: %.2f\n", sum.feet, sum.inch);
    return 0;
}
