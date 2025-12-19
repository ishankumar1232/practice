//Write a program to find the sum of digits of a number.

#include <stdio.h>

int main() {
    int n, sum = 0;
    printf("Enter a positive number: ");
    scanf("%d", &n);

    
    for (; n > 0; n = n / 10) {
        sum = sum  + (n % 10);
    }

    printf("sum of digit: %d\n", sum);
    return 0;
}
