#include <stdio.h>


int binarySearch(int arr[], int start, int end, int target) {
    if (start > end) {
        return -1;
    }

    int mid = start + (end - start) / 2;

    if (arr[mid] == target) {
        return mid;
    }
    else if (arr[mid] > target) {
        return binarySearch(arr, start, mid - 1, target);
    }
    else {
        return binarySearch(arr, mid + 1, end, target);
    }
}



int main(void) {
    printf("Hello, World!\n");
    int arr[6]={1,22,33,34,43,87};
    int target = 33;
    int result = binarySearch(arr, 0, 6, target);
    if (result == -1) {
        printf("Element is not present in array!\n");
    }else {
        printf("ELement in Position : %d ,Value: %d\n",result, arr[result]);
    }
    return 0;
}
