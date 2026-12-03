#include<stdio.h>
#include<stdlib.h>
int main(){
    int n1,n2,i,min1,min2;
    int *arr;
    
    printf("Name:Daniyal Ali\tRoll No: 26P-3014\n");
    
    printf("Enter initial size of array: ");
    scanf("%d",&n1);

    arr=(int *)malloc(n1 * sizeof(int));

		for(i=0; i<n1; i++){
		printf("Enter the element %d :", i+1);
		scanf("%d",&arr[i]);
	}

    printf("Enter new size of array: ");
    scanf("%d",&n2);

    arr=(int *)realloc(arr, n2 * sizeof(int));

    if(n2 > n1) {
        for(i=0; i<n2; i++){
		printf("Enter the element %d :", i+1);
		scanf("%d", &arr[i]);
	}
}

    min1=arr[0];
    min2=arr[1];

    if(min1 > min2) {
    int temp;
	
	temp=min1;
    min1=min2;
    min2=temp;
    }

    for(i=2; i<n2; i++) {
        if (arr[i] < min1) {
            min2=min1;
            min1=arr[i];
        } else if (arr[i] < min2 && arr[i] != min1) 
            min2 = arr[i];
    }

    printf("\n2nd lowest number is: %d\n", min2);

    free(arr);

    return 0;
}
