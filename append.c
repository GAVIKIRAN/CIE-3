#include<stdio.h>
void main(){
    FILE *fptr;
    fptr=fopen("file.txt","a");
    if(fptr==NULL){
        printf("File does not exists");
    }
    int sal;
    printf("Enter salary: ");
    scanf("%d",&sal);

    fprintf(fptr,"\n%d",sal);
    printf("Data addes successfulley");
    fclose(fptr);
}