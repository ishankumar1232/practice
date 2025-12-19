#include <stdio.h>

int main() {
    int start = 1, end = 100;

    printf("Odd numbers from %d to %d:\n", start, end);
    for (int i = start; i <= end; i++) {
        if (i % 2 != 0) {  // checks if the number is odd
            printf("%d ", i);
        }
    }

    printf("\n");
    return 0;
}
