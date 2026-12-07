#include <stdio.h>

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);
    float marks[100], total = 0, min, max;
    
    for (int i = 0; i < n; i++) {
        scanf("%f", &marks[i]);
        total += marks[i];
    }
    
    min = max = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] < min) min = marks[i];
        if (marks[i] > max) max = marks[i];
    }
    
    printf("Total: %.2f, Avg: %.2f, Min: %.2f, Max: %.2f\n", total, total / n, min, max);
    
    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    int C[2][2];
    
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}
