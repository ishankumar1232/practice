
#include <stdio.h>

int main() {
    int n, reversed = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    // Convert negative to positive without if-else
    int sign = 1 - 2 * (n < 0); // sign = -1 if n < 0 else 1
    int num = n * sign; // absolute value

    for (; num > 0; num = num / 10) {
        reversed = reversed * 10 + (num % 10);
    }

    // Reapply sign without if-else using multiplication
    reversed = reversed * sign;

    printf("Reversed number: %d\n", reversed);
    return 0;
}