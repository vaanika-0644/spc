#include <stdio.h>

int main() {
    int t1 = 0, t2 = 1, next;
    for (int i = 1; i <= 10; ++i) {
        printf("%d ", t1);
        next = t1 + t2;
        t1 = t2;
        t2 = next;
    }
    printf("\n");
    
    int N, sum = 0;
    printf("Enter N: ");
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) {
        if (i % 2 != 0) continue;
        sum += i;
    }
    printf("Sum of even: %d\n", sum);
    
    for (int i = 1; i <= 10; i++) {
        if (i == 5) break;
        printf("%d ", i);
    }
    printf("\n");
    
    return 0;
}
