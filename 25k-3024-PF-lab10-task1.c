#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
	int i;
    char password[100];
    int hasUpper = 0, hasDigit = 0, hasSpecial = 0;

    printf("Enter password: ");
    gets(password);

    if (strlen(password) < 8) {
        printf("Password is Weak (Less than 8 characters)\n");
        return 0;
    }

    for (i = 0; i < strlen(password); i++) {
        if (isupper(password[i])) hasUpper = 1;
        if (isdigit(password[i])) hasDigit = 1;
        if (password[i]=='!' || password[i]=='@' || password[i]=='#' || password[i]=='$' || password[i]=='%')
            hasSpecial = 1;
    }

    if (hasUpper && hasDigit && hasSpecial)
        printf("Password is Strong\n");
    else
        printf("Password is Weak\n");

    return 0;
}

