#include <stdio.h>

void displayArray(int arr[], int size);
void InsertionSort(int arr[], int size);


void InsertionSort(int arr[], int size){
    int curr;
    int prev;
    for (int i = 1; i < size; i++)
    {
        curr=arr[i];
        prev=i-1;
        while (prev>=0 && arr[prev]>curr)
        {
            arr[prev+1]=arr[prev];
            prev--;
        }
        prev++;
        arr[prev]=curr;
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
    InsertionSort(arr, size);
    printf("\nSorted Array: \n");
    displayArray(arr, size);
return 0;
}