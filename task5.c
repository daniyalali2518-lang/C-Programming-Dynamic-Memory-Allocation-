#include<stdio.h>
#include<stdlib.h>
int*findinter(int arr1[], int size1, int arr2[], int size2, int *resultsize){
    int i,j,k,count=0;

    int *res=(int *)malloc(size1 * sizeof(int));

    for(i=0; i<size1; i++){
        for(j=0; j<size2; j++){
            if(arr1[i] == arr2[j]){
                for(k=0; k<count; k++){
                    if(res[k] == arr1[i])
                        break;
                }
                if(k == count){
                    res[count]=arr1[i];
                    count++;
                }
                break;
            }
        }
    }

    *resultsize=count;

    if(count == 0){
        free(res);
        return NULL;
    }
    return res;
}

int main(){
    int n1,n2,i,resultsize;
    
    printf("Name:Daniyal Ali\tRoll No: 26P-3014\n");

    printf("Enter size of array 1: ");
    scanf("%d",&n1);
    
    int arr1[n1];
    
    for(i=0; i<n1; i++){
		printf("Enter the element %d :", i+1);
		scanf("%d", &arr1[i]);
}

    printf("Enter size of array 2: ");
    scanf("%d",&n2);
    
    int arr2[n2];
    
	for(i=0; i<n2; i++){
		printf("Enter the element %d :", i+1);
		scanf("%d", &arr2[i]);

}

    int *ans = findinter(arr1, n1, arr2, n2, &resultsize);

    if(ans == NULL)
        printf("No intersection\n");
        
		else{
        printf("Intersection: ");
        for (i=0; i<resultsize; i++){
            printf("%d ", ans[i]);
        }
        
        free(ans);
    }

    return 0;
}
