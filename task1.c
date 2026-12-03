#include<stdio.h>
#include<stdlib.h>
int main(){
    int n,i;
    
    printf("Name:Daniyal Ali\tRoll No: 26P-3014\n");

    printf("Enter size of arrays: ");
    scanf("%d",&n);

    char c_arr[n];
    int i_arr[n];
    long long int l_arr[n];

    for (i=0; i<n; i++){
        *(c_arr + i)='A' + (rand() % 26);
        *(i_arr + i)=rand() % 100;
        *(l_arr + i)=rand() * 1000;
    }
     /* 
       Why adding to pointers of different types works differently:
       When we do (pointer+i) C does not just add 'i' to the address.
       Instead, it multiplies 'i' by the byte size of that specific data type:
      	 1.char is 1 byte, so (c_arr + 1) moves forward by 1 byte.
       	 2.int is 4 bytes, so (i_arr + 1) moves forward by 4 bytes.
    	 3.clong long int is 8 bytes, so (l_arr + 1) moves forward by 8 bytes.
       This ensures the pointer always lands on the exact start of the next element.
    */
    printf("\nChar Array:\n");
    for (i=0; i<n; i++){
        printf("Address: %p , Value: %c\n", (c_arr + i), *(c_arr + i));
    }
    printf("\nInt Array:\n");
    for (i=0; i<n; i++) {
        printf("Address: %p , Value: %d\n", (i_arr + i), *(i_arr + i));
    }
    printf("\nLong Long Int Array:\n");
    for (i=0; i<n; i++) {
        printf("Address: %p , Value: %lld\n", (l_arr + i), *(l_arr + i));
    }
    return 0;
}
