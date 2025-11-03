#include <stdio.h>

int main() {
    int n, i, pos, element;

    // Input array size
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Array size must be positive.\n");
        return 0;
    }

    int arr[100]; // Using a larger array for insertion

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Print original array
    printf("Original array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Input element to insert
    printf("Enter the element to insert: ");
    scanf("%d", &element);

    // Input position choice
    printf("Where do you want to insert the element?\n");
    printf("1. Front\n2. Middle\n3. End\n");
    scanf("%d", &pos);

    // Determine insertion index
    int index;
    if (pos == 1) {
        index = 0; // Front
    } else if (pos == 2) {
        index = n / 2; // Middle
    } else if (pos == 3) {
        index = n; // End
    } else {
        printf("Invalid choice.\n");
        return 0;
    }

    // Shift elements to make space
    for (i = n; i > index; i--) {
        arr[i] = arr[i - 1];
    }

    // Insert the element
    arr[index] = element;
    n++; // Increase size

    // Print array after insertion
    printf("Array after insertion: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}