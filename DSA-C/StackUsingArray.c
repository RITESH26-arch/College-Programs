#include<stdio.h>
#include<stdlib.h>
#define MAX 5

int stack[MAX];
int top = -1;

void push(int value){
    if(top == MAX -1){
        printf("\nStack Overflow\n");
    }
    stack[++top] = value;
}

void pop(){
    if(top == -1){
        printf("\nStack underflow\n");
    }
    printf("\nPopped : %d",stack[top--]);

}

void  display(){
    if(top == -1){
        printf("\nStack Underflow !");
    }

    for(int  i = top;  i >=  0; i--){
        printf(" %d ",stack[i]);
    }
}

int main(){
    push(10);
    push(20);
    push(30);
    push(40);

    printf("\nOriginal Stack : ");
    display();

    printf("\nStack after Popping the first element : ");
    pop();
    display();

    printf("\nAfter Popping second element : ");
    pop();
    display();
}