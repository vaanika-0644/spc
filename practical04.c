#include <stdio.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3;
    
    printf("Enter name: ");
    scanf("%s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);
    
    printf("\n%-15s %-5s %-10s %-10s %-10s\n", "Name", "Age", "Sub1", "Sub2", "Sub3");
    printf("%-15s %-5d %-10.2f %-10.2f %-10.2f\n", name, age, m1, m2, m3);
    return 0;
}
