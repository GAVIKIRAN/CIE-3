#include<stdio.h>
#include<stdlib.h>
void main(){
    int i,n,sum=0;
    int *ptr;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    ptr=(int*) malloc(n*sizeof(int));
    printf("\nEnter %d elements",n);
    for(i=0;i<n;i++){
        scanf("%d",ptr+i);
    }
    printf("\nmemeory Location of elements are\n ");
    for(i=0;i<n;i++){
        printf("%p\n",ptr+i);
    }
    for(i=0;i<n;i++){
        sum=sum+*(ptr+i);
    }
    printf("sum: %d",sum);
    free(ptr);
}