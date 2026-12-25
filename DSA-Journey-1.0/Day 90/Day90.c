#include <stdio.h>

void findSubarray(int arr[], int n, int target) {
    int curr_sum = 0;
    int start = 0;

    for (int end = 0; end < n; end++) {
        curr_sum += arr[end];

        while (curr_sum > target && start < end) {
            curr_sum -= arr[start];
            start++;
        }

        if (curr_sum == target) {
            printf("Subarray found from index %d to %d\n", start, end);
            return;
        }
    }

    printf("No subarray found\n");
}

int main() {
    int arr[] = {15, 2, 4, 8, 9, 5, 10, 23};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 23;

    findSubarray(arr, n, target);
    return 0;
}
