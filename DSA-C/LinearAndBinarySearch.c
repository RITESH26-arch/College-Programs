#include<stdio.h>

int LinearSearch(int a[],int size,int key){
    int i;
    for(i = 0;i < size;i ++){
        if(a[i] == key){
            return i;
        }
    }
    return -1;
}

int BinarySearch(int a[],int size,int key){
    int i,low= 0,high = size -1, mid;

    while(low <= high){
        mid = (low + high)/2;

        if(a[mid] == key){
            return mid;
        }
        else if(a[mid] < key){
            low = mid +1;
        }
        else {
            high = mid -1;
        }
    }
}

int main(){
    int i,size,key;
    printf("\nEnter the size of the array ; ");
    scanf("%d",&size);

    int a[size];

    printf("\nEnter the elements of the array in sorted order : ");
    for(i = 0;i < size; i ++){
        scanf("%d",&a[i]);
    }

    printf("\nEnter the key you want to search : ");
    scanf("%d",&key);

    printf("\nPosition by Linear Search : %d",LinearSearch(a,size,key));
    printf("\nPosition by Binary Search : %d",BinarySearch(a,size,key));

    return 0;
}