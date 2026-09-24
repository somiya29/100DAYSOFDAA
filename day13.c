#include <stdio.h>

int main() {
    int nums1[50], nums2[50], a[100];
    int m, n;
    int i, j, k = 0;
    float median;

    printf("Enter size of first array: ");
    scanf("%d", &m);

    printf("Enter elements of first sorted array: ");
    for (i = 0; i < m; i++) {
        scanf("%d", &nums1[i]);
    }

    printf("Enter size of second array: ");
    scanf("%d", &n);

    printf("Enter elements of second sorted array: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &nums2[i]);
    }

    i = 0;
    j = 0;

    while (i < m && j < n) {
        if (nums1[i] < nums2[j]) {
            a[k] = nums1[i];
            i++;
        } else {
            a[k] = nums2[j];
            j++;
        }
        k++;
    }

    while (i < m) {
        a[k] = nums1[i];
        i++;
        k++;
    }

    while (j < n) {
        a[k] = nums2[j];
        j++;
        k++;
    }

    if (k % 2 == 0) {
        median = (a[k / 2] + a[k / 2 - 1]) / 2.0;
    } else {
        median = a[k / 2];
    }

    printf("Median = %.2f", median);

    return 0;
}