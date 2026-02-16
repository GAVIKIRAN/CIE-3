#include<stdio.h>
struct address{
    char city[10];
    char state[10];
    int pincode;
};
struct Employee
{
    char name[10];
    int age;
    struct address a;
};

void main(){
    struct Employee e;
    printf("Name: ");
    scanf("%s",e.name);

    printf("\nAge: ");
    scanf("%d",&e.age);

    printf("\nStreet: ");
    scanf("%s",e.a.city);

    printf("\nState: ");
    scanf("%s",e.a.state);

    printf("\nPincode: ");
    scanf("%d",&e.a.pincode);

    printf("\nEmployee Details\n");
    printf("\nName: %s",e.name);
    printf("\nAge: %d",e.age);
    printf("\nCity: %s",e.a.city);
    printf("\nState: %s",e.a.state);
    printf("\nPincode: %d",e.a.pincode);
}