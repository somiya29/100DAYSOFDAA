//user input = correct password, while loop tab tak chlega jab tk password incorrect hoga, 


#include <stdio.h>

int main() {
    int password;
    int correctPass ;

    printf("enter the correct password: ");
    scanf("%d, &correctpass");

    printf("Enter password: ");
    scanf("%d", &password);

    while (password != correctPass) {
        printf("Wrong password. Try again.\n");
        printf("Enter password: ");
        scanf("%d", &password);
    }

    printf("Login successful!");

    return 0;
}