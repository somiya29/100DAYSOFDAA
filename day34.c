#include <stdio.h>

double squareRoot(double n) {
    if (n < 0)
        return -1;

    if (n == 0 || n == 1)
        return n;

    double low = 0;
    double high = (n >= 1) ? n : 1;
    double mid;

    // 60 iterations give high precision
    for (int i = 0; i < 60; i++) {
        mid = low + (high - low) / 2;

        if (mid * mid > n)
            high = mid;
        else
            low = mid;
    }

    return (low + high) / 2;
}

int main() {
    double n;

    printf("Enter a number: ");
    scanf("%lf", &n);

    if (n < 0)
        printf("Square root is not a real number.\n");
    else
        printf("Square root = %.6f\n", squareRoot(n));

    return 0;
}