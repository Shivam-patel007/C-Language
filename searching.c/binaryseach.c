#include <stdio.h>
int binarysearch(int arr[], int size, int element)
{
    int low, high, mid;
    low = 0;
    high = size - 1;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (arr[mid] == element)
        {
            return mid;
        }
        else if (arr[mid] < element)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
        return -1;
    }
}

    int main(){
        int arr[6] = {5, 4, 7, 6, 8, 9};
        int size = sizeof(arr) / sizeof(int);
        int element = 7;
        int searchindex = binarysearch(arr, size, element);
        printf(" the element %d is found at index %d", element, searchindex);

        return 0;
    }