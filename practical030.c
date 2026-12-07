#include <stdio.h>
#include <string.h>

void reverseStr(char str[]) {
    int n = strlen(str);
    for (int i = 0; i < n / 2; i++) {
        char temp = str[i];
        str[i] = str[n - i - 1];
        str[n - i - 1] = temp;
    }
}

int main() {
    char s1[100] = "Hello";
    char s2[100] = "World";
    int choice;
    
    printf("1. Len 2. Cat 3. Cpy 4. Cmp 5. Rev\n");
    scanf("%d", &choice);
    
    switch (choice) {
        case 1:
            printf("%zu\n", strlen(s1));
            break;
        case 2:
            strcat(s1, s2);
            printf("%s\n", s1);
            break;
        case 3:
            strcpy(s1, s2);
            printf("%s\n", s1);
            break;
        case 4:
            printf("%d\n", strcmp(s1, s2));
            break;
        case 5:
            reverseStr(s1);
            printf("%s\n", s1);
            break;
    }
    return 0;
}
