#include <stdio.h>

int main() {
    int n, reversed = 0;
    printf("Enter a positive number: ");
    scanf("%d", &n);
 
   for (; n > 0; n = n / 10) {       
        reversed = reversed * 10 + (n % 10);
    }

    printf("Reversed number: %d\n", reversed);
    return 0;
}
