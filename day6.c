/*take array with all the alphabets and take user input of n that shows no of rows and columns....
it is showing a square matrix with n*n order
taking nested loop and printing the alphabet with index i+j is required condition.
*/

#include <stdio.h>
int main(){
    char arr[26]= {'A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z'};
    int i,j,n;

    printf("enter value of n: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%c",arr[i+j]);
        }
        printf("\n");
    }
    return 0;

}