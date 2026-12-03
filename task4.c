#include<stdio.h>
#include<stdlib.h>
int main() {
    int rows,cols,i,j,sum;
    int **arr;
    
    printf("Name:Daniyal Ali\tRoll No: 26P-3014\n");

    printf("Enter number of rows: ");
    scanf("%d",&rows);
    printf("Enter number of columns: ");
    scanf("%d",&cols);

    arr=(int **)malloc(rows * sizeof(int *));
    
    for(i=0; i<rows; i++){
        *(arr + i)=(int *)malloc(cols * sizeof(int));
    }

    printf("\nEnter elements of the 2D array:\n");
    for(i=0; i<rows; i++){
        for(j=0; j<cols; j++){
            scanf("%d", (*(arr + i) + j));
        }
    }

    printf("\n");

    for(i=0; i<rows; i++) {
        sum=0;
        for(j=0; j<cols; j++){
            sum=sum + *(*(arr + i) + j);
        }
        printf("Row #%d Sum = %d\n",i + 1,sum);
    }

    for(j=0; j<cols; j++){
        sum=0;
        for(i=0; i<rows; i++){
            sum=sum + *(*(arr + i) + j);
        }
        printf("Column #%d Sum = %d\n",j + 1,sum);
    }
    for(i=0; i<rows; i++){
        free(*(arr + i));
    }
    free(arr);
    return 0;
}
