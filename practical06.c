#include <stdio.h>

int main() {
    short int s_val = 5;
    long long int l_val = 1234567890;
    double d_val = 45.67;
    
    printf("Size of short int: %zu bytes\n", sizeof(s_val));
    printf("Size of long long: %zu bytes\n", sizeof(l_val));
    printf("Size of double: %zu bytes\n", sizeof(d_val));
    
    printf("Arithmetic operation: %f\n", s_val + l_val + d_val);
    return 0;
}
