#include <stdio.h>

// Function to add two integers using bitwise operators
int add(int x, int y) {
    while (y != 0) {
        unsigned carry = x & y;  // carry contains common set bits
        x = x ^ y;               // sum bits where at least one is not set
        y = carry << 1;          // carry is shifted by one to add to x
    }
    return x;
}

// Function to subtract b from a without using '-'
int subtract(int a, int b) {
    return add(a, add(~b, 1));   // a + two's complement of b
}

int main() {
    int a, b;
    printf("Enter two integers (a and b): ");
    scanf("%d %d", &a, &b);

    printf("Result of %d - %d = %d\n", a, b, subtract(a, b));
    return 0;
}