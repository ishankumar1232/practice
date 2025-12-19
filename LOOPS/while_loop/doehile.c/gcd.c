#include <stdio.h>

int main() {
    int a, b, temp;

    printf("Enter two positive integers: ");
    scanf("%d %d", &a, &b);

    // The do-while loop implements the Euclidean algorithm
    do {
        temp = b;    
        b = a % b;
        a = temp;
    } while(b != 0);

    printf("GCD is %d\n", a);
    return 0;
}
