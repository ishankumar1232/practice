#include <stdio.h>

int main() {
    int num;
    int sum = 0;

    printf("Enter numbers to sum (enter 0 to stop):\n");

    do {
        scanf("%d", &num);
        sum += num;   // add number to sum
    } while (num != 0);

    printf("Total sum: %d\n", sum);

    return 0;
}
