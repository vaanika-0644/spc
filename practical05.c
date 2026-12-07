#include <stdio.h>

const int GLOBAL_CONST = 100;

int main() {
    int i_val = 10;
    float f_val = 5.5f;
    char c_val = 'A';
    
    printf("Integer: %d\n", i_val);
    printf("Float: %.2f\n", f_val);
    printf("Character: %c\n", c_val);
    printf("Constant: %d\n", GLOBAL_CONST);
    
    return 0;
}
