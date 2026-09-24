#include <stdio.h>

int main() {
    int a[] = {5, 5, 7, 8, 8, 9, 9, 10, 10};
    int n = 9;
    int j = 1;

    for (int i = 1; i < n; i++) {
        if (a[i] != a[i - 1]) {
            a[j] = a[i];
            j++;
        }
    }

    printf("Array after removing duplicates: ");

    for (int i = 0; i < j; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}