#include <stdio.h>

int main() {
    int n, product = 1, digit;
    printf("Enter a positive number: ");
    scanf("%d", &n);

    for (; n > 0; n = n / 10) {
        digit = n % 10;      
        product = product * digit;   
    }

    printf("Product of digits: %d\n", product);
    return 0;
}
