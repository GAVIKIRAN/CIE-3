#include<stdio.h>
void main(){
    FILE *fptr;
    fptr=fopen("file.txt","w+");
    if(fptr==NULL){
        printf("File does not exists");
    }
    for(int i=0;i<=10;i++){
        fprintf(fptr,"%03d\n",i*5);
    }
    int num;
    printf("Current positon: %ld",ftell(fptr));
    rewind(fptr);
    fseek(fptr,45,SEEK_SET);
    fscanf(fptr,"%d",&num);

    printf("\nRandomly accessed number: %d",num);
    fclose(fptr);
}