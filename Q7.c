#include <stdio.h>

int main() {
    int n, i, j;

    // Input number of rows
    printf("Enter the number of rows: ");
    scanf("%d", &n);

    // Generate binary pyramid
    for (i = 1; i <= n; i++) {
        // Left half
        for (j = 1; j <= i; j++) {
            printf("%d", j % 2 == 0 ? 1 : 0);
        }

        printf(" "); // Space between halves

        // Right half
        for (j = 1; j <= i; j++) {
            printf("%d", j % 2 == 0 ? 1 : 0);
        }

        printf("\n");
    }

    return 0;
}