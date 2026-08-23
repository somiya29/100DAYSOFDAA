#include <stdio.h>

int main() {
    int n, num, digit;
    int ones = 0, zeroes = 0;
    int count = 0, longest = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter the binary number: ");
    scanf("%d", &num);

    for (int i = 0; i < n; i++) {
        digit = num % 10;
        num = num / 10;

        if (digit == 1) {
            ones++;
            count++;

            if (count > longest) {
                longest = count;
            }
        }
        else if (digit == 0) {
            zeroes++;
            count = 0;
        }
    }

    printf("Number of 1s = %d\n", ones);
    printf("Number of 0s = %d\n", zeroes);
    printf("Number of consecutive 1s = %d\n", longest);

    return 0;
}