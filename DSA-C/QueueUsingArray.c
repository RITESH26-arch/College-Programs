#include<stdio.h>
#include<stdlib.h>
#define MAX 5

int queue[MAX];
int front = 0, rear = -1;

void enqueue(int value){
    if(rear == MAX - 1){
        printf("\nQueue overflow !\n");
        return;
    }
    queue[++rear] = value;
}

void dequeue(){
    int i;
    if(front > rear){
        printf("\nQueue underflow ! \n");
        return;
    }
    printf("Removed : %d ",queue[front++]);
    printf("\n");
}

void display(){
    int i;
    if(front > rear ){
        printf("\nQueue underflow !");
        return;
    }
    for(i = front; i <= rear; i++){
        printf(" %d ",queue[i]);
    }
    printf("\n");
}

int main(){
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);

    printf("\nOrignal Queue : ");
    display();

    dequeue();
    printf("\nAfter performing dequeue  : ");
    display();

    dequeue();
    display();

    return 0;
}
