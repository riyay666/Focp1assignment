#include <stdio.h>

int main() {
    int n, i, j;
    
    // Input array size
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("-1\n");
        return 0;
    }

    int arr[n];
    
    // Input array elements
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int foundDuplicate = 0; // Flag to track if duplicates exist

    printf("Duplicate elements: ");
    
    // Check each element
    for (i = 0; i < n; i++) {
        int isDuplicate = 0;

        // Check if element has appeared before
        for (j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                isDuplicate = 1;
                break;
            }
        }

        if (isDuplicate) continue; // Skip already counted duplicates

        // Count occurrences of arr[i]
        int count = 0;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        if (count > 0) {
            printf("%d ", arr[i]);
            foundDuplicate = 1;
        }
    }

    if (!foundDuplicate) {
        printf("-1");
    }

    printf("\n");
    return 0;
}