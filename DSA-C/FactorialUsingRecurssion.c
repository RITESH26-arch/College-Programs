#include<stdio.h>

long factorial(int n){
    if(n <= 1){
        return n;
    }

    return n * factorial(n-1);
}

int main(){
    int n;

    printf("please enter the number whos factorail you want to check : ");
    scanf("%d",&n);

    printf(" %d ",factorial(n));

    return 0;
}