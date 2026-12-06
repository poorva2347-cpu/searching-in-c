
#include <stdio.h>

int main() {

    int arr[] = {2, 1, 5, 2, 3, 2};
    int n = 6;
    int target = 7;

    int left = 0;
    int sum = 0;

    for (int right = 0; right < n; right++) {

        sum += arr[right];

        while (sum > target) {
            sum -= arr[left];
            left++;
        }

        if (sum == target) {
            printf("Subarray found\n");
            printf("Starting index: %d\n", left);
            printf("Ending index: %d\n", right);
            return 0;
        }
    }

    printf("Subarray not found");

    return 0;
}
