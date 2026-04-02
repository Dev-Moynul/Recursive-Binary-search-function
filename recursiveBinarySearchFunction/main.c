#include <stdio.h>

int binarySearch(int arr[], int low, int high, int key) {
    // Base Case: element not found
    if (low > high)
        return -1;

    int mid = (low + high) / 2;

    // Element found
    if (arr[mid] == key)
        return mid;

    // Search in left half
    else if (key < arr[mid])
        return binarySearch(arr, low, mid - 1, key);

    // Search in right half
    else
        return binarySearch(arr, mid + 1, high, key);
}

int main() {
    int n, key, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d sorted elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    int result = binarySearch(arr, 0, n - 1, key);

    if (result == -1)
        printf("Element not found.\n");
    else
        printf("Element found at index %d.\n", result);

    return 0;
}
