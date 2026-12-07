#include <stdio.h>
int main(){
    int n = 5;
    int A[5]= {1,2,3,4,5};
    int temp;
    int swapped;

    for(int i = 0; i < n-1; i++){
        swapped = 0;
        printf("Pass %d \n", i+1);

        for(int j = 0; j < n-i-1; j++){
            if(A[j+1] < A[j]){
                temp = A[j+1];
                A[j+1] = A[j];
                A[j] = temp;
                swapped = 1;
            }

            printf("Comparison %d \n", j+1);
            for(int k=0; k<n; k++){
                printf("%d ", A[k]);
            }
            printf("\n");
            }
            if(swapped == 0){
                break;
        }
        printf("----------------------------\n");
    }
}