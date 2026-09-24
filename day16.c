#include <stdio.h>
#include <string.h>

int main() {
    char password[100];
    int i;
    int lower = 0, upper = 0, digit = 0, special = 0;
    int length;

    printf("Enter password: ");
    scanf("%s", password);

    length = strlen(password);

    if (length < 10) {
        printf("NO");
        return 0;
    }

    for (i = 0; i < length; i++) {

        if (password[i] >= 'a' && password[i] <= 'z') {
            lower = 1;
        }

        if (i > 0 && i < length - 1) {

            if (password[i] >= 'A' && password[i] <= 'Z') {
                upper = 1;
            }

            if (password[i] >= '0' && password[i] <= '9') {
                digit = 1;
            }

            if (password[i] == '@' || password[i] == '#' ||
                password[i] == '%' || password[i] == '&' ||
                password[i] == '?') {
                special = 1;
            }
        }
    }

    if (lower == 1 && upper == 1 && digit == 1 && special == 1) {
        printf("YES");
    } else {
        printf("NO");
    }

    return 0;
}