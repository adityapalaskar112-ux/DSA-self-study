#include <stdio.h>

int main (){
    int minIndex, temp;
    int n = 5;
    int a[5] = {4, 2, 4, 1, 2};

    for (int i = 0; i < n-1; i++){
        minIndex = i;
        for(int j = i+1; j<n; j++){
            if(a[j] < a[minIndex]){
                minIndex = j;
            }
        }

        temp = a[i];
        a[i] = a[minIndex];
        a[minIndex] = temp;
    }

    for(int k = 0; k<n; k++){
        printf("%d ", a[k]);
    }

    return 0;
}