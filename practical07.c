#include <stdio.h>

int main() {
    int a = 12, b = 5;
    
    printf("A + B = %d\n", a + b);
    printf("A > B is %d\n", a > b);
    printf("Logical: %d\n", (a > 10) && (b < 10));
    
    a += 2;
    printf("Assignment (a+=2): %d\n", a);
    
    printf("Increment: %d\n", ++a);
    printf("Bitwise A & B: %d\n", a & b);
    
    return 0;
}
