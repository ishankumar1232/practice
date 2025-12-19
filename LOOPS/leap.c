#include <stdio.h>

// Function to check if a year is a leap year
int isLeapYear(int year) {
    // Leap year if divisible by 400 or divisible by 4 but not by 100
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}

int main() {
    int startYear, endYear;

    printf("Enter the starting year: ");
    scanf("%d", &startYear);

    printf("Enter the ending year: ");
    scanf("%d", &endYear);

    printf("Leap years between %d and %d are:\n", startYear, endYear);

    //
    for (int year = startYear; year <= endYear; year++) {
        if (isLeapYear(year)) {
            printf("%d ", year);
        }
    }

    printf("\n");
    return 0;
}
