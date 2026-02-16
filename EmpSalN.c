#include <stdio.h>

struct Employee {
    int emp_id;
    char name[20];
    float basic, hra, da, pf, net_salary;
};

int main() {
    struct Employee e[10];
    int n, i;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    // Input employee details
    for (i = 0; i < n; i++) {
        printf("\nEnter details of Employee %d\n", i + 1);

        printf("Employee ID: ");
        scanf("%d", &e[i].emp_id);

        printf("Name: ");
        scanf("%s", e[i].name);

        printf("Basic Salary: ");
        scanf("%f", &e[i].basic);

        printf("HRA: ");
        scanf("%f", &e[i].hra);

        printf("DA: ");
        scanf("%f", &e[i].da);

        printf("PF: ");
        scanf("%f", &e[i].pf);

        // Calculate net salary
        e[i].net_salary = e[i].basic + e[i].hra + e[i].da - e[i].pf;
    }

    // Display employee details
    printf("\n--- Employee Net Salary Details ---\n");
    for (i = 0; i < n; i++) {
        printf("\nID: %d", e[i].emp_id);
        printf("\nName: %s", e[i].name);
        printf("\nNet Salary: %.2f\n", e[i].net_salary);
    }

    return 0;
}
