#include<stdio.h>
void main(){
    FILE *fptr;
    fptr=fopen("file.txt","r");
    if(fptr==NULL){
        printf("File does not exists");
    }
    char name[10];
    int age;
    fscanf(fptr,"%s",&name);
    fscanf(fptr,"%d",&age);

    printf("Name: %s \n Age: %d",name,age);
    fclose(fptr);
}