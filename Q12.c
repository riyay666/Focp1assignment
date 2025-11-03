#include <stdio.h>

int main() {
    int n, i;

    // Input number of scores
    printf("Enter the number of scores: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Number of scores must be positive.\n");
        return 0;
    }

    int scores[n];
    
    // Input scores
    printf("Enter the scores:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &scores[i]);
    }

    // Initialize max and min to the first element
    int max = scores[0];
    int min = scores[0];

    // Traverse the array and compare each score
    for (i = 1; i < n; i++) {
        if (scores[i] > max) {
            max = scores[i];  // Update maximum
        }
        if (scores[i] < min) {
            min = scores[i];  // Update minimum
        }
    }

    // Output results
    printf("Maximum score: %d\n", max);
    printf("Minimum score: %d\n", min);

    return 0;
}