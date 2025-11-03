#include <stdio.h>

int main() {
    int n, i, pos;

    // Input array size
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Array must have at least one element.\n");
        return 0;
    }

    int arr[100]; // Larger array to allow deletion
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

    // Input deletion choice
    printf("Which element do you want to delete?\n");
    printf("1. Front\n2. Middle\n3. End\n");
    scanf("%d", &pos);

    int index; // Index of element to delete
    if (pos == 1) {
        index = 0; // Front
    } else if (pos == 2) {
        index = n / 2; // Middle
    } else if (pos == 3) {
        index = n - 1; // End
    } else {
        printf("Invalid choice.\n");
        return 0;
    }

    // Shift elements left to overwrite the deleted element
    for (i = index; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    n--; // Reduce array size

    // Print array after deletion
    printf("Array after deletion: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}