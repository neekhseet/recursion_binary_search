#include <stdio.h>

int binary_search(int arr[], int low, int high, int value);

int main(void)
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int length = sizeof(arr) / sizeof(*arr);
    printf("%d\n", binary_search(arr, 0, length - 1, 3));

    return 0;
}

int binary_search(int arr[], int low, int high, int value)
{

    if (low > high)
        return -1;

    int middle = (low + high) / 2;

    if (value == arr[middle])
        return middle;
    else if (value < arr[middle]) {
        binary_search(arr, low, middle - 1, value);
    } else {
        binary_search(arr, middle + 1, high, value);
    }
}
