#include <stdio.h>
#include <string.h>
#include <ctype.h>

char shiftChar(char c, int shift) {
    if (!isalpha(c)) return c;

    char base = islower(c) ? 'a' : 'A';
    return base + (c - base + shift + 26) % 26;
}

int main() {
	int i;
    char text[200], encrypted[200], decrypted[200];

    printf("Enter message: ");
    gets(text);

    int len = strlen(text);

    for (i = 0; i < len; i++)
        encrypted[i] = shiftChar(text[i], 3);
    encrypted[len] = '\0';

    for (i = 0; i < len; i++)
        decrypted[i] = shiftChar(encrypted[i], -3);
    decrypted[len] = '\0';

    printf("Encrypted: %s\n", encrypted);
    printf("Decrypted: %s\n", decrypted);

    return 0;
}

