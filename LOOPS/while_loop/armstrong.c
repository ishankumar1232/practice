#include <stdio.h>
#include <math.h>

int main() {
    int n, original, digits = 0;
    double sum = 0.0;

    printf("Enter a positive number: ");
    scanf("%d", &n);

    original = n;

    // Count digits using while loop
    int temp = n;
    while (temp > 0) {
        digits++;
        temp = temp / 10;
    }

    // Calculate sum of digits raised to the power of digits using while loop
    temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        sum += pow(digit, digits);
        temp = temp / 10;
    }

    if ((int)sum == original)
        printf("%d is an Armstrong number.\n", original);
    else
        printf("%d is NOT an Armstrong number.\n", original);

    return 0;
}
