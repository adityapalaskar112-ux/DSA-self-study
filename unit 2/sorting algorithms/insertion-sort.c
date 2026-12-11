#include <stdio.h>

int main(){
    int n = 5, j, key;
    int a[5] = {5, 4, 3, 2, 1};

    for(int i = 0; i < n-1; i++){
        j = i;
        key = a[i+1];

        while((j>=0) && (key < a[j])){
            a[j+1] = a[j];
            j--;
        }
        a[j+1] = key;
    }

    printf("[");
    
    for(int k = 0; k < n; k++){
        printf("%d, ", a[k]);
    }

    printf("]");

    return 0;
}