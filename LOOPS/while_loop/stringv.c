#include <stdio.h>

int main() {
    char str[100];
    int count = 0, i = 0;

    printf("Enter a string: ");
    
    scanf("%[^\n]", str);

    while (str[i] != '\0') {
        // Check if the character is a vowel (both lowercase and uppercase)
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' ||
            str[i] == 'o' || str[i] == 'u' || str[i] == 'A' ||
            str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || 
            str[i] == 'U') {
            count++;
        }
        i++;
    }

    printf("Number of vowels: %d\n", count);
    return 0;
}
