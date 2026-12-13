#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};


struct Node *head = NULL;

void insertAtTheBeginning(int value){
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode -> data = value;
    newNode -> next = head;
    head = newNode;
}

void insertAtTheEnd(int value){
    struct Node *temp, *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode -> data = value;
    newNode  -> next = NULL;

    if(head == NULL){
        head = newNode;
        return;
    }

    temp = head;
    while(temp -> next !=  NULL){
        temp = temp -> next;
    }

    temp -> next = newNode;

}

void delete(int value){
    struct Node *temp, *prev;
    temp = head;
    prev = NULL;

    while(temp != NULL && temp -> data != value){
        prev = temp;
        temp = temp -> next;
    }

    if(head == NULL){
        printf("Linked List is empty !");
        return;
    }

    if(prev == NULL)
        head = temp -> next;
    else
        prev -> next = temp -> next;

        free(temp);
}



void display(){
    struct Node *temp = head;
    while(temp != NULL){
        printf("%d -> ",temp -> data);
        temp =temp -> next;
    }
    printf("NULL\n");
}


int main(){
    int value;

    printf("\nInserting  at the Beginning ! \n");

    insertAtTheBeginning(10);
    insertAtTheBeginning(20);
    insertAtTheBeginning(30);

    display();

    printf("\nEnter the value you want to delete : ");
    scanf("%d",&value);

    delete(value);

    display();

    printf("\nInserting  at the End ! \n");

    insertAtTheEnd(101);
    insertAtTheEnd(102);
    insertAtTheEnd(103);

    display();

    return 0;
}