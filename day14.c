#include <stdio.h>
#include <stdlib.h>

int main() {
    int arr1[50], arr2[50];
    int m, n;
    int i, j;
    int diff, min;

    printf("Enter size of first array: ");
    scanf("%d", &m);

    printf("Enter elements of first array: ");
    for (i = 0; i < m; i++) {
        scanf("%d", &arr1[i]);
    }

    printf("Enter size of second array: ");
    scanf("%d", &n);

    printf("Enter elements of second array: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr2[i]);
    }

    min = abs(arr1[0] - arr2[0]);

    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            diff = abs(arr1[i] - arr2[j]);

            if (diff < min) {
                min = diff;
            }
        }
    }

    printf("Smallest difference = %d", min);

    return 0;
}