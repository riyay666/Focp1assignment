#include <stdio.h>

int main() {
    int n, i, position = -1;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];

   
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        if (arr[i] == 99) {
            position = i; 
            break;        
        }
    }

    // Output the result
    if (position != -1)
        printf("The first occurrence of 99 is at position %d (index %d).\n", position + 1, position);
    else
        printf("The score 99 was not found in the array.\n");

    return 0;
}