#include <stdio.h>

int main()
{
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int nums[n];

    printf("Enter sorted elements:\n");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    int low = 0;
    int high = n - 1;

    while(low < high)
    {
        int mid = low + (high - low) / 2;

        // Make mid even
        if(mid % 2 != 0)
            mid--;

        if(nums[mid] == nums[mid + 1])
        {
            // Single element is on the right
            low = mid + 2;
        }
        else
        {
            // Single element is on the left, or at mid
            high = mid;
        }
    }

    printf("Single element = %d", nums[low]);

    return 0;
}