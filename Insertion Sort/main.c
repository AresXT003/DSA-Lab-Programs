#include <stdio.h>

void insertionSort(int arr[], int n)
{
    for (int i = 1; i < n; ++i) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}

void printArray(int arr[], int n)
{
    for (int i = 0; i < n; ++i)
        printf("%d ", arr[i]);
    printf("\n");
}

int main()
{
   printf("\nEnter number of elements in array : ");
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; ++i) {
        printf("\n Enter the elemnent: ");
        scanf("%d", &arr[i]);
    }
    printf("\nSorted Array: ");
    printArray(arr, n);

    insertionSort(arr, n);
    printf("\nSorted Array: ");
    printArray(arr, n);

    return 0;
}