#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;

    printf("Enter an alphabet character: ");
    scanf(" %c", &ch);


    char lower_ch = tolower(ch);

    if (lower_ch >= 'a' && lower_ch <= 'z') {
        if (lower_ch == 'a' || lower_ch == 'e' || lower_ch == 'i' || lower_ch == 'o' || lower_ch == 'u') {
            printf("'%c' is a Vowel.\n", ch);
        } else {
            printf("'%c' is a Consonant.\n", ch);
        }
    } else {
        printf("Invalid input. Please enter an alphabetical letter.\n");
    }

    return 0;
}
