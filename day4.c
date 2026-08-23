//hint = i aur j do loop me use krenge taaki wo previous element se add na hoske aur repetition na ho

#include <stdio.h>
int main() {
    int n,i,j,target;
    scanf("%d",&n);
    int arr[n];
    printf("enter elements of array: ");
    for (i=0;i<n;i++)
    {
        
        scanf("%d",&arr[i]);

    }
    printf("enter target value:");
    scanf("%d",&target);

    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(arr[i]+arr[j]==target)
            {
                printf("%d and %d are the required indices",i,j);
            }
        }
    }
    return 0;
}