#include <stdio.h>
#include <math.h>

int main() {
    int num, temp, remainder, n = 0, result = 0;
    printf("Enter an integer: ");
    scanf("%d", &num);
    
    temp = num;
    while (temp != 0) {
        temp /= 10;
        ++n;
    }
    
    temp = num;
    while (temp != 0) {
        remainder = temp % 10;
        result += pow(remainder, n);
        temp /= 10;
    }
    
    if (result == num)
        printf("%d is Armstrong\n", num);
    else
        printf("%d is not Armstrong\n", num);
        
    return 0;
}
