#include<stdio.h>
void main(){
    FILE *fptr;
    fptr=fopen("file.txt","w");
    if(fptr==NULL){
        printf("File not exist");
    }

    char name[10];
    int age;
    printf("Name: ");
    scanf("%s",&name);
    printf("\nAge: ");
    scanf("%d",&age);

    fprintf(fptr,"%s",name);
    fprintf(fptr,"\n%d",age);

    printf("\nData added successfully");
    fclose(fptr);
}