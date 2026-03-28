#include <stdio.h>

int binary_search(int arr[], int length, int value);

int main(void) {
    int arr[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    printf("%d\n", binary_search(arr, sizeof(arr) / sizeof(*arr), 3));

    return 0;
}

int binary_search(int arr[], int length, int value) 
{
    int low = 0, high = length - 1;

    while (low <= high) 
    {
        int middle = (low + high) / 2;
        if (value == arr[middle]) {
            return middle;
        } else if (value < arr[middle]) {
            high = middle - 1;
        } else {
            low = middle + 1;
        }
    }

    return -1;
}
