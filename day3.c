#include <stdio.h>

int main() {
    int i,n, count=1, longest =1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter the elements:\n");
    for ( i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (i=0;i<n;i++) {
        if(arr[i]==arr[i+1]) {
            count++;
        } else {
            if(count>longest) {
                longest = count;
            }
            count=1;
        }
    }

    printf("The length of the longest consecutive sequence is: %d\n", longest);
    return 0;

}