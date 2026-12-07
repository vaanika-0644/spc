#include <stdio.h>

int global_var = 10;

void testFunc() {
    static int static_var = 0;
    auto int local_var = 0;
    register int reg_var = 5;
    
    static_var++;
    local_var++;
    
    printf("Static: %d, Local: %d, Register: %d\n", static_var, local_var, reg_var);
}

int main() {
    testFunc();
    testFunc();
    return 0;
}
