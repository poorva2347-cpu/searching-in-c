
#include <stdio.h>

int main() {

    int arr[8] = {2, 4, 4, 4, 4, 7, 9, 12};
    int target = 4;

    int first = -1;
    int last = -1;

    int left = 0;
    int right = 7;

    // Find first occurrence
    while (left <= right) {

        int mid = (left + right) / 2;

        if (arr[mid] == target) {
            first = mid;
            right = mid - 1;
        }
        else if (arr[mid] < target) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    // Reset boundaries
    left = 0;
    right = 7;

    // Find last occurrence
    while (left <= right) {

        int mid = (left + right) / 2;

        if (arr[mid] == target) {
            last = mid;
            left = mid + 1;
        }
        else if (arr[mid] < target) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    printf("First occurrence: %d\n", first);
    printf("Last occurrence: %d\n", last);

    return 0;
}


