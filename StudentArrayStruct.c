#include<stdio.h>
struct student{
    char name[20];
    int age;
    int marks[3];
    float average;  
};

void main(){
    int i,j,average,sum=0;
    struct student s[3];
    for(i=0;i<3;i++){
        printf("Enter details of student %d: \n",(i+1));

        printf("\nName: ");
        scanf("%s",s[i].name);

        printf("\nAge: ");
        scanf("%d",&s[i].age);

        printf("\nEnter the marks of 3 subjects: ");
        for(j=0;j<3;j++){
            scanf("%d",&s[i].marks[j]);
            sum+=s[i].marks[j];
        }
        s[i].average=sum/3.0;
    }

    printf("Sudent Details: ");
    for ( i = 0; i < 3; i++)
    {
        printf("\nName: %s",s[i].name);
        printf("\nAge: %d",s[i].age);
        printf("\nAverage: %f",s[i].average);
    }
    
}