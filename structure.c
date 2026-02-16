#include<stdio.h>
struct person{
    char name[10];
    int age;
};
void main(){
    struct person p;
    printf("Enter name: ");
    scanf("%s",&p.name);
    printf("\nenter age: ");
    scanf("%d",&p.age);
    printf("\nSize: %d\n",sizeof(p));
    printf("Name: %s\n",p.name);
    printf("Age: %d\n",p.age);
}