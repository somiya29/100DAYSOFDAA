/* hint = 0 se 9 tak integers ka sum is always 45 and jab missing find krna ho toh given number ka sum 
krke original se minus krke missing digit mil jaega  */

#include<stdio.h>
int main() {
    int num, original_sum = 45, sum = 0, digit,missing;
    printf("enter the integer from 0 to 9 digits: ");
    scanf("%d",&num);
    
    while(num!=0)
    {
        digit = num%10;
        sum = sum+digit;
        num = num/10;
    }

    missing = original_sum-sum;
    printf("missing number is: %d",missing);
    return 0;

}
