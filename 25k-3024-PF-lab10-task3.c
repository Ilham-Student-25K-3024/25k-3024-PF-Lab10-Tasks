#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
	int i;
    char text[200];
    int vowels = 0, consonants = 0, digits = 0, spaces = 0;

    printf("Enter text: ");
    gets(text);

    for (i = 0; i < strlen(text); i++) {
        char ch = tolower(text[i]);

        if (isdigit(ch)) digits++;
        else if (ch == ' ') spaces++;
        else if (isalpha(ch)) {
            if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
                vowels++;
            else
                consonants++;
        }
    }

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);

    return 0;
}

