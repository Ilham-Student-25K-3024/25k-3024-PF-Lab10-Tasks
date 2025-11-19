#include <stdio.h>

int main() {
	int i;
    char names[5][20] = {"Alice", "Bob", "Charlie", "Diana", "Eve"};
    int marks[5] = {85, 92, 78, 96, 88};

    printf("Student Marks:\n");
    printf("Name\tMarks\n");
    printf("-------------------------\n");

    for (i = 0; i < 5; i++)
        printf("%s\t%d\n", names[i], marks[i]);

    int highestIndex = 0;
    for (i = 1; i < 5; i++)
        if (marks[i] > marks[highestIndex])
            highestIndex = i;

    float sum = 0;
    for (i = 0; i < 5; i++)
        sum += marks[i];

    printf("\nHighest Scorer: %s with %d marks\n", names[highestIndex], marks[highestIndex]);
    printf("Average Marks: %.2f\n", sum / 5);

    return 0;
}

