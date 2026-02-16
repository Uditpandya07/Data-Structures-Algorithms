#include <stdio.h>

typedef struct {
    int emp_id;
    char name[50];
    char designation[50];
    float basic_salary;
    float hra_percentage;
    float da_percentage;
} Employee;

int main() {
    int n, i;
    printf("Enter the number of employees: ");
    scanf("%d", &n);

    Employee employees[n];

    for (i = 0; i < n; i++) {
        printf("\nEnter details for employee %d:\n", i + 1);
        printf("Employee ID: ");
        scanf("%d", &employees[i].emp_id);

        printf("Name: ");
        scanf(" %c", employees[i].name);

        printf("Designation: ");
        scanf(" %c", employees[i].designation);

        printf("Basic Salary: ");
        scanf("%f", &employees[i].basic_salary);

        printf("HRA %%: ");
        scanf("%f", &employees[i].hra_percentage);

        printf("DA %%: ");
        scanf("%f", &employees[i].da_percentage);
    }

    printf("-----------------------------------\n");
    printf("\nEmployee Details:\n");

    for (i = 0; i < n; i++) {
        float hra = (employees[i].hra_percentage / 100) * employees[i].basic_salary;
        float da = (employees[i].da_percentage / 100) * employees[i].basic_salary;
        float gross_salary = employees[i].basic_salary + hra + da;

        printf("\nEmployee ID: %d\n", employees[i].emp_id);
        printf("Name: %s\n", employees[i].name);
        printf("Designation: %s\n", employees[i].designation);
        printf("Basic Salary: %.2f\n", employees[i].basic_salary);
        printf("HRA: %.2f\n", hra);
        printf("DA: %.2f\n", da);
        printf("Gross Salary: %.2f\n", gross_salary);
    }

    return 0;
}