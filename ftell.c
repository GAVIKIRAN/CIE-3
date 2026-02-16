#include<stdio.h>
void main(){
    FILE *ptr;
    ptr=fopen("file.txt","r");
    char name[10];
    fscanf(ptr,"%s",&name);
    printf("%ld",ftell(ptr));
}