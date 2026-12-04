#include <stdio.h>
#include <limits.h>

int main() {
    int arr[] = {2, 5, 3, 5, 1, 4};
    int n = sizeof(arr) / sizeof(arr[0]);

    long long first = LLONG_MIN;
    long long second = LLONG_MIN;
    long long third = LLONG_MIN;

    for (int i = 0; i < n; i++) {
        long long x = arr[i];

        // Ignore duplicates
        if (x == first || x == second || x == third)
            continue;

        if (x > first) {
            third = second;
            second = first;
            first = x;
        }
        else if (x > second) {
            third = second;
            second = x;
        }
        else if (x > third) {
            third = x;
        }
    }

    if (third == LLONG_MIN)
        printf("Third maximum does not exist\n");
    else
        printf("Third maximum = %lld\n", third);

    return 0;
}