#include <stdio.h>

int main() {
    int n, i;

    // Input size of array
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Array size must be positive.\n");
        return 0;
    }

    int arr[n];

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Find a peak element
    for (i = 0; i < n; i++) {
        if ((i == 0 || arr[i] >= arr[i - 1]) && 
            (i == n - 1 || arr[i] >= arr[i + 1])) {
            printf("A peak element is %d at position %d (index %d)\n", arr[i], i + 1, i);
            break; // Stop at first peak
        }
    }

    return 0;
}