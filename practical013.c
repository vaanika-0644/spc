#include <stdio.h>

int main() {
    int num, count = 0, reversed = 0, temp;
    printf("Enter integer: ");
    scanf("%d", &num);
    
    temp = num;
    while (temp != 0) {
        reversed = reversed * 10 + (temp % 10);
        count++;
        temp /= 10;
    }
    
    printf("Digit count: %d\n", count);
    printf("Reversed: %d\n", reversed);
    return 0;
}
