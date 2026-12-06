#include <stdio.h>

int main()
{
    int arr[5] = {1, 2, 3, 4, 5};

    int high = 5;
    int low = 0;
    int count = 0;
    int target = 4;

    while (low <= high)
    {
        int mid = (low + high) / 2;
        count++;

        if (arr[mid] == target)
        {
            printf("%d is at index %d", target, mid);
        }
        if (arr[mid] < target)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    printf(" and at iteration %d ",count);
    return 0;
}