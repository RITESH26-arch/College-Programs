#include<stdio.h>

int main(){
    int n,i;
    long  a = 0, b = 1, next;

    printf("\nEnter a number :");
    scanf("%d",&n);

    for(i = 1; i <= n; i++){
        printf(" %ld ",a);
        next =  a + b;
        a = b;
        b = next;
    }

    return 0;
}