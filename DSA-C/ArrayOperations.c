#include<stdio.h>

void search(int value,int a[],int size){
    int i;
    for(i = 0; i < size; i++){
        if(a[i] == value){
            printf("\nValue found at position %d ",i);
            return;
        }
    }
    printf("Value not found !");
}


int insertAtThePos(int value,int pos,int a[],int size){
    int i;
    for(i = size; i > pos; i--){
        a[i] = a[i-1];
    }
    a[i] = value;
    return size + 1;
}

int deleteByThePos(int pos,int a[],int size){
    int i;
    if(pos < 0 ||  pos >= size){
        printf("\nINVALID POSITION !");
    }
    for(i = pos; i < size - 1; i++){
        a[i] = a[i+1];
    }
    return size -1;
}

void display(int a[],int size){
    int i;
    for(i = 0;  i < size; i++){
        printf("%d ",a[i]);
    }
}

int main(){
    int i,pos,size,value;
    int a[10];

    printf("\nEnter the size of the array : ");
    scanf("%d",&size);

    printf("\nNow enter the elements of the array : ");
    for(i = 0; i <  size; i++){
        scanf("%d",&a[i]);
    }

    printf("\nThe Original Array : ");
    display(a,size);

    printf("\nEnter the value you want to insert : ");
    scanf("%d",&value);
    printf("\nEnter the position :");
    scanf("%d",&pos);
    size = insertAtThePos(value,pos,a,size);

    printf("\nThe new array after insertion : ");
    display(a,size);

    printf("\nEnter the value you want to search :");
    scanf("%d",&value);

    search(value,a,size);
    printf("\n");
    display(a,size);

    printf("\nEnter the position you want to delete : ");
    scanf("%d",&pos);
    size = deleteByThePos(pos,a,size);
    printf("\nThe new Array : ");
    display(a,size);


    return 0;

    
}