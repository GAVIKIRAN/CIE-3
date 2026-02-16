#include <stdio.h>

struct Student {
    int roll_no;
    char name[20];
    int marks[3];
    float average;
};

int main() {
    struct Student s;
    struct Student *ptr;
    int i, sum = 0;

    ptr = &s;   // Pointer to structure

    // Input details
    printf("Enter Roll Number: ");
    scanf("%d", &ptr->roll_no);

    printf("Enter Name: ");
    scanf("%s", ptr->name);

    printf("Enter marks in 3 subjects:\n");
    for (i = 0; i < 3; i++) {
        scanf("%d", &ptr->marks[i]);
        sum += ptr->marks[i];
    }

    // Calculate average
    ptr->average = sum / 3.0;

    // Display output
    printf("\n--- Student Details ---\n");
    printf("Roll No: %d\n", ptr->roll_no);
    printf("Name: %s\n", ptr->name);
    printf("Average Marks: %.2f\n", ptr->average);

    return 0;
}
