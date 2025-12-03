#include <stdio.h>

void displayArray(int arr[], int size);
void QuickSort(int arr[], int st, int end);
void swap(int *a, int *b);
int partition(int arr[], int st, int end);

void swap(int *a, int *b){
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}

int partition(int arr[], int st, int end){
    int pivot=arr[end];
    int idx=st-1;
    for (int i = st; i < end; i++)
    {
        if (arr[i]<=pivot)
        {
            idx++;
            swap(&arr[idx],&arr[i]);
        }
    }
    idx++;
    swap(&arr[idx],&arr[end]);
    return idx;
}

void QuickSort(int arr[], int st, int end){
    if (st<end)
    {
        int pivot=partition(arr, st, end);
        QuickSort(arr, st, pivot-1);       
        QuickSort(arr, pivot+1, end);       
    }
}

void displayArray(int arr[], int size){
    for (int i = 0; i < size; i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
}

int main(){
    int arr[]={3,4,6,2,3,8,1,7,5,23,89,34,12};
    int size=sizeof(arr)/sizeof(arr[0]);
    printf("Unsorted Array: \n");
    displayArray(arr, size);
    QuickSort(arr, 0, size-1);
    printf("\nSorted Array: \n");
    displayArray(arr, size);
    
return 0;
}