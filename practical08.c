#include <stdio.h>

int main() {
    int x = 10, y = 20, z = 15;
    int max = (x > y) ? ((x > z) ? x : z) : ((y > z) ? y : z);
    printf("Max of three: %d\n", max);
    
    int val = 65;
    float f_cast = (float)val;
    char c_cast = (char)val;
    
    printf("Casted to Float: %.2f\n", f_cast);
    printf("Casted to Char: %c\n", c_cast);
    
    return 0;
}
