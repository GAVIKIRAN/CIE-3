#include<stdio.h>
#include<stdlib.h>
void main(){
    int i,n;
    int *ptr;
    printf("Enter the number of elements: ");
    scanf("%d",&n);

    ptr=(int*)calloc(n,sizeof(int));

    printf("\nEnter %d elements: \n",n);
    for(i=0;i<n;i++){
        scanf("%d",(ptr+i));
    }

    printf("Entered elements and address are\n");
    for(i=0;i<n;i++){
        printf("Address: %p value: %d\n",(ptr+i),*(ptr+i));
    }
    free(ptr);
}