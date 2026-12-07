#include <stdio.h>
int main(){
    int A[5]= {5,3,8,4,2};
    int temp;


    for(int i = 0; i < 5-1; i++){
        printf("Pass %d \n", i+1);

        for(int j = 0; j < 5-i-1; j++){
            if(A[j+1] < A[j]){
                temp = A[j+1];
                A[j+1] = A[j];
                A[j] = temp;
            }

            printf("Comparison %d \n", j+1);
            for(int i=0; i<5; i++){
                printf("%d ", A[i]);
            }
            printf("\n");
        }
        printf("----------------------------\n");
    }
}