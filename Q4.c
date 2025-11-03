#include <stdio.h>

// Method 1: Using a temporary variable
void swap_temp(int a, int b) {
    int temp;
    printf("\n[Method 1: Using a temporary variable]\n");
    printf("Before swap: a = %d, b = %d\n", a, b);

    temp = a;
    a = b;
    b = temp;

    printf("After swap:  a = %d, b = %d\n", a, b);
}

// Method 2: Using arithmetic operators (+, -)
void swap_arithmetic(int a, int b) {
    printf("\n[Method 2: Using arithmetic operations]\n");
    printf("Before swap: a = %d, b = %d\n", a, b);

    a = a + b;
    b = a - b;
    a = a - b;

    printf("After swap:  a = %d, b = %d\n", a, b);
}

// Method 3: Using bitwise XOR
void swap_xor(int a, int b) {
    printf("\n[Method 3: Using bitwise XOR]\n");
    printf("Before swap: a = %d, b = %d\n", a, b);

    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    printf("After swap:  a = %d, b = %d\n", a, b);
}

// Method 4: Using pointers
void swap_pointer(int *a, int *b) {
    int temp;
    printf("\n[Method 4: Using pointers]\n");
    printf("Before swap: a = %d, b = %d\n", *a, *b);

    temp = *a;
    *a = *b;
    *b = temp;

    printf("After swap:  a = %d, b = %d\n", *a, *b);
}

int main() {
    int x, y;

    printf("Enter two integers: ");
    scanf("%d %d", &x, &y);

    swap_temp(x, y);
    swap_arithmetic(x, y);
    swap_xor(x, y);

    // For pointer swap, pass addresses
    swap_pointer(&x, &y);

    return 0;
}