#include <stdio.h>

int main() {
	int i;
    char students[5][20] = {"Alice", "Bob", "Charlie", "Diana", "Eve"};
    int marks[5] = {85, 92, 78, 96, 88};

    printf("Name\tMarks\n");
    printf("-------------------\n");

    for (i = 0; i < 5; i++)
        printf("%s\t%d\n", students[i], marks[i]);

    int top = 0;
    for (i = 1; i < 5; i++)
        if (marks[i] > marks[top])
            top = i;

    float total = 0;
    for (i = 0; i < 5; i++)
        total += marks[i];

    printf("\nTop Student: %s (%d marks)\n", students[top], marks[top]);
    printf("Class Average: %.2f\n", total / 5);

    return 0;
}

