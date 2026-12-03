#include<stdio.h>
#include<stdlib.h>
int main(){
	int n=3,sum=0,i;
	int *arr;
	
	printf("Name:Daniyal Ali\tRoll No: 26P-3014\n");
	
	arr= malloc(n*sizeof(int));
	
	for(i=0; i<n; i++){
		printf("Enter element%d:",i+1);
		scanf("%d",(arr+1));
	}
	
	for(i=0; i<n; i++){
		sum += *(arr+1);
	}
	
	printf("Sum of array %d",sum);
	
	return 0;
}
