#include <stdio.h>

int main() {
	int c,i;
    char categories[3][20] = {"Appetizers", "Main Course", "Desserts"};

    char items[3][3][20] = {
        {"Fries", "Soup", "Salad"},
        {"Burger", "Pizza", "Pasta"},
        {"Cake", "Ice Cream", "Brownie"}
    };

    float prices[3][3] = {
        {5.99, 7.50, 6.00},
        {12.00, 9.50, 11.25},
        {4.50, 3.99, 6.75}
    };

    printf("Restaurant Menu\n");
    printf("-----------------------\n");

    for (c = 0; c < 3; c++) {
        printf("%s:\n", categories[c]);
        for (i = 0; i < 3; i++)
            printf(" - %s ($%.2f)\n", items[c][i], prices[c][i]);
        printf("\n");
    }

    printf("Budget-Friendly Items (Under $10):\n");
    for (c = 0; c < 3; c++) {
        for (i = 0; i < 3; i++) {
            if (prices[c][i] < 10)
                printf("%s (%s)\n", items[c][i], categories[c]);
        }
    }

    return 0;
}

