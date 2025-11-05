#include <stdio.h>
#include <string.h>

int main() {
    char pass[50];

    do {
        printf("Enter password: ");
        scanf("%s", pass);

        if (strcmp(pass, "correct_password") != 0)
            printf("Incorrect password.\n");

    } while (strcmp(pass, "correct_password") != 0);

    printf("Access granted!\n");
    return 0;
}
