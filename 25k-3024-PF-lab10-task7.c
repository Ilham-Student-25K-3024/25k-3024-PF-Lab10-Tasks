#include <stdio.h>
#include <string.h>

int main() {
	int i,j;
    char students[4][20] = {"Alice", "Bob", "Charlie", "Diana"};

    char courses[4][5][20] = {
        {"Math", "Physics", "English"},
        {"Biology", "Chemistry"},
        {"Physics", "Math", "Computer", "Art"},
        {"History", "Math", "Physics", "Chemistry"}
    };

    int count[4] = {3, 2, 4, 4};

    printf("Students and Their Courses:\n");
for (i = 0; i < 4; i++) {
        printf("%s: ", students[i]);
        for (j = 0; j < count[i]; j++) {
            printf("%s", courses[i][j]);
            if (j < count[i]-1) printf(", ");
        }
        printf("\n");
    }

    char searchCourse[] = "Physics";
    printf("\nStudents taking %s:\n", searchCourse);

    for (i = 0; i < 4; i++) {
        for (j = 0; j < count[i]; j++) {
            if (strcmp(courses[i][j], searchCourse) == 0) {
                printf("%s\n", students[i]);
                break;
            }
        }
    }

    printf("\nOverloaded Students (more than 3 courses):\n");
    for (i = 0; i < 4; i++)
        if (count[i] > 3)
            printf("%s\n", students[i]);

    return 0;
}

