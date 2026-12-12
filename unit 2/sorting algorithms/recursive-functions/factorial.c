#include <stdio.h>

int factorial(int num){
    if (num  == 1){
        return 1;
    }

    return num*factorial(num-1);
}

int main(){
    int n, r;

    printf("Enter the number to find factorial: \n");
    scanf("%d", &n);

    r = factorial(n);
    printf("%d", r);

    return 0;
}