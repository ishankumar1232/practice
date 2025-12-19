#include <stdio.h>
#include <string.h>

int main() {
    char password[100];
    const char correct_password[] = "ishan123";

    do {
        printf("Enter the password: ");
        scanf("%s", password);

        if (strcmp(password, correct_password) != 0) {
            printf("Incorrect password! Please try again.\n");
        }
    } while (strcmp(password, correct_password) != 0);

    printf("Password accepted! Access granted.\n");
    return 0;
}
