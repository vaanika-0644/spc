#include <stdio.h>

struct Employee {
    char name[50];
    int id;
    float monthly_salaries[3];
};

int main() {
    struct Employee emp[5];
    
    for (int i = 0; i < 5; i++) {
        scanf("%s %d", emp[i].name, &emp[i].id);
        for (int j = 0; j < 3; j++) {
            scanf("%f", &emp[i].monthly_salaries[j]);
        }
    }
    
    for (int i = 0; i < 5; i++) {
        printf("Emp: %s, ID: %d\n", emp[i].name, emp[i].id);
        for (int j = 0; j < 3; j++) {
            printf("Salary %d: %.2f\n", j + 1, emp[i].monthly_salaries[j]);
        }
    }
    return 0;
}
