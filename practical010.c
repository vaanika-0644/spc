#include <stdio.h>

int main() {
    float marks;
    printf("Enter marks: ");
    scanf("%f", &marks);
    
    char grade;
    if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 80) {
        grade = 'B';
    } else if (marks >= 70) {
        grade = 'C';
    } else if (marks >= 60) {
        grade = 'D';
    } else {
        grade = 'F';
    }
    
    printf("Grade: %c\n", grade);
    
    switch (grade) {
        case 'A':
            printf("Remark: Excellent\n");
            break;
        case 'B':
            printf("Remark: Very Good\n");
            break;
        case 'C':
            printf("Remark: Good\n");
            break;
        case 'D':
            printf("Remark: Satisfactory\n");
            break;
        case 'F':
            printf("Remark: Fail\n");
            break;
        default:
            printf("Remark: Invalid\n");
    }
    
    return 0;
}
