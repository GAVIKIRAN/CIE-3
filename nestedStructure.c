#include<stdio.h>
struct test{
    int s1,s2;
};

struct student{
    char name[20];
    int roll;
    struct test t;
};

void main(){
    struct student s={"Ram",123};
    printf("Sub1: ");
    scanf("%d",&s.t.s1);
    printf("\nSub2: ");
    scanf("%d",&s.t.s2);
    printf("Name: %s",s.name);
    printf("\nRoll no: %d",s.roll);
    printf("\nSubject1: %d",s.t.s1);
    printf("\nSubject2: %d",s.t.s2);
}