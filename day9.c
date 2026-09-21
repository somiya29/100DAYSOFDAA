//we have taken a third term p for using for loop to print the index of the array and then the array

#include <stdio.h>

int main()
{
    int a[100], n, k, p;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter k: ");
    scanf("%d", &k);

    p = k - 1;

    for(int i = n - k; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    for(int i = 0; i < n - k; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}