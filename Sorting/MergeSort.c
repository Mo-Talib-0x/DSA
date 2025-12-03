#include <stdio.h>

void displayArray(int arr[], int size);
void MergeSort(int arr[], int st, int end);
void Merge(int arr[], int st, int mid, int end)
{
    int size = end - st + 1;
    int temp[size];
    int i = st, j = mid + 1, k = 0;

    while (i <= mid && j <= end)
    {
        if (arr[i] <= arr[j])
        {
            temp[k] = arr[i];
            i++;
            k++;
        }
        else
        {
            temp[k] = arr[j];
            j++;
            k++;
        }
    }
    while (i <= mid)
    {
        temp[k] = arr[i];
        i++;
        k++;
    }
    while (j <= end)
    {
        temp[k] = arr[j];
        j++;
        k++;
    }
    for (int idx = 0; idx < size; idx++)
    {
        arr[st+idx]=temp[idx];
    }
    
}

void MergeSort(int arr[], int st, int end)
{
    if (st < end)
    {
        int mid = st + (end - st) / 2;
        MergeSort(arr, st, mid);
        MergeSort(arr, mid + 1, end);
        Merge(arr, st, mid, end);
    }
}

void displayArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main()
{
    int arr[] = {3, 4, 6, 2, 3, 8, 1, 7, 5, 23, 89, 34, 12};
    int size = sizeof(arr) / sizeof(arr[0]);
    printf("Unsorted Array: \n");
    displayArray(arr, size);
    MergeSort(arr, 0, size - 1);
    printf("Sorted Array: \n");
    displayArray(arr, size);

    return 0;
}