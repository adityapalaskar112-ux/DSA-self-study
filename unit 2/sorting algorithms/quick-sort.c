#include <stdio.h>

int A[6] = {6, 2, 9, 1, 5, 4};

int partition(int A[], int low, int high){
    int temp;
    int pivot = A[high];
    int i = low - 1;
    int j = low;

    for(j; j < high; j++){
        if (pivot > A[j]){
            i++;
            temp = A[i];
            A[i] = A[j];
            A[j] = temp;
        } 
    }

    temp = A[i+1];
    A[i+1] = A[high];
    A[high] = temp;

    return i + 1;
}

void quicksort(int A[], int low, int high){
    int p;

    if (low < high){
        p = partition(A, low, high);

        quicksort(A, low, p-1);
        quicksort(A, p+1, high);
    }
}

int main(){
    quicksort(A, 0, 5);

    for(int i = 0; i < 6; i++){
        printf("%d ", A[i]);
    }

    return 0;
}