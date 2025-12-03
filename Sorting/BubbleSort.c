#include <stdio.h>
void swap(int *a, int *b);
void displayArray(int arr[], int size);
void BubbleSort(int arr[], int size);

void swap(int *a, int *b){
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}

void BubbleSort(int arr[], int size){
    for (int i = 0; i < size-1; i++)
    {
        int swapped=0;
        for (int j = 0; j < size-i-1; j++)
        {
            if (arr[j]>arr[j+1])
            {
                swap(&arr[j],&arr[j+1]);
                swapped=1;
            }
        }
        if (!swapped)
        {
            break;
        }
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
    printf("Unsorted Array:\n");
    displayArray(arr, size);
    BubbleSort(arr, size);
    printf("\nSorted Array:\n");
    displayArray(arr, size);
return 0;
}