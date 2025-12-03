#include <stdio.h>

void displayArray(int arr[], int size);
void swap(int *a, int *b);
void SelectionSort(int arr[], int size);

void swap(int *a, int *b){
    int temp;
    temp= *a;
    *a=*b;
    *b=temp;
}

void SelectionSort(int arr[], int size){
    for (int i = 0; i < size; i++)
    {
        int si=i;
        for (int j = i+1; j < size; j++)
        {
            if (arr[j]<arr[si])
            {
                si=j;
            }
        }
        if(si!=i){
            swap(&arr[i],&arr[si]);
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
    printf("Unsorted Array: \n");
    displayArray(arr, size);
    SelectionSort(arr, size);
    printf("\nSorted Array: \n");
    displayArray(arr, size);
return 0;
}