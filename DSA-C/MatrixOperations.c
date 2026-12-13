#include<stdio.h>

int main(){
    int a[10][10], b[10][10],multi[10][10];
    int i,j,r,c,k;

    printf("\nEnter the number of rows : ");
    scanf("%d",&r);

    printf("\nEnter  nnumber of  column : ");
    scanf("%d",&c);

    printf("Enter the matrix A : ");
    for(i = 0; i < r; i++){
        for(j = 0; j < c;j++){
            scanf("%d",&a[i][j]);
        }
    }

    printf("\nEnter the Matrix B : ");
    for(i = 0;i < r; i++){
        for(j = 0; j < c; j++){
            scanf("%d",&b[i][j]);
        }
    }

    printf("\nMatrix Addition : \n");
    for(i = 0; i < r; i++){
        for(j = 0; j < c; j++){
            printf("%d ",a[i][j] + b[i][j]);
        }
        printf("\n");
    }

    printf("\nMatrix Multiplication : ");
    for(i = 0; i < r; i ++){
        for(j = 0; j < c; j ++){
            multi[i][j] = 0;
            for(k = 0; k < r; k++){
                multi[i][j] = multi[i][j] + a[i][k] * b[k][j];
            }
        }
    }

    for(i = 0; i < r; i++){
        for(j = 0; j < c; j++){
            printf("%d ",multi[i][j]);
        }
        printf("\n");
    }

    printf("\nTranspose Matrix : \n");
    for(i = 0; i < r; i++){
        for(j = 0; j < c; j++){
            printf("%d ",a[j][i]);
        }
        printf("\n");
    }

    return 0;
}