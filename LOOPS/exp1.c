#include <stdio.h>


double factorial(int n) {
    double fact = 1.0;
    for (int i = 1; i <= n; i++)
        fact *= i;
    return fact;
}

int main() {
    double x, sum = 1.0, term;
    int n;

    printf("Input the Value of x :");
    scanf("%lf", &x);

    printf("Input the number of terms : ");
    scanf("%d", &n);

    // Start with term index 1 for loop (term 0 is 1)
    for (int i = 1; i < n; i++) {
        // Calculate power index: even numbers 2, 4, 6,...
        int power = 2 * i;

        // Calculate term = (x^power) / (power)!
        // Note the alternating sign: (-1)^i
        term = 1;
        for (int j = 1; j <= power; j++)
            term *= x;

        term = term / factorial(power);

        // Alternate sign for each term
        if (i % 2 != 0)
            term = -term;

        sum += term;
    }

    printf("the sum = %.6lf\n", sum);
    printf("Number of terms = %d\n", n);
    printf("value of x = %.6lf\n", x);

    return 0;
}
