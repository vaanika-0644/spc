#include <stdio.h>

int main() {
    char ch;
    printf("Enter alphabet: ");
    scanf(" %c", &ch);
    
    switch (ch) {
        case 'a': case 'A':
        case 'e': case 'E':
        case 'i': case 'I':
        case 'o': case 'O':
        case 'u': case 'U':
            printf("%c is Vowel\n", ch);
            break;
        default:
            printf("%c is Consonant\n", ch);
    }
    
    int num;
    printf("Enter number: ");
    scanf("%d", &num);
    
    switch (num > 0 ? 1 : (num < 0 ? -1 : 0)) {
        case 1:
            printf("Positive\n");
            break;
        case -1:
            printf("Negative\n");
            break;
        case 0:
            printf("Zero\n");
            break;
    }
    
    return 0;
}
