#include <stdio.h>
#include <string.h>

int main() {
    char emails[4][50] = {
        "user@gmail.com",
        "john.doe@company.org",
        "invalid-email",
        "admin@university.edu"
    };

    int i;
    printf("Email Domain Extraction:\n");

    for (i = 0; i < 4; i++) {
        char *atPos = strchr(emails[i], '@');

        if (atPos != NULL && strlen(atPos + 1) > 0) {
            printf("Email: %-25s -> Domain: %s\n", emails[i], atPos + 1);
        } else {
            printf("Email: %-25s -> Domain: Invalid email\n", emails[i]);
        }
    }

    return 0;
}

