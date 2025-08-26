#include <stdio.h>

struct employee_data{
    int emp_id;
    char name[25];
    char designation[25];
    float basic_salary;
    float hra;
    float da;
};

int main(){
    int n;

    printf("Enter no. of employees: ");
    scanf("%d", &n);

    struct employee_data emp[n];

    for(int i = 0; i < n; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);

        printf("Emp ID: ");
        scanf("%d", &emp[i].emp_id);
        getchar();

        printf("Name: ");
        scanf(" %[^\n]", emp[i].name);

        printf("Designation: ");
        scanf(" %[^\n]", emp[i].designation);

        printf("Basic Salary: ");
        scanf("%f", &emp[i].basic_salary);

        printf("HRA%%: ");
        scanf("%f", &emp[i].hra);

        printf("DA%%: ");
        scanf("%f", &emp[i].da);
    }

    printf("\nEmployee Information: \n\n");

    for(int i = 0; i < n; i++){
        float hra = (emp[i].hra / 100) * emp[i].basic_salary;
        float da = (emp[i].da / 100) * emp[i].basic_salary;
        float gross_salary = emp[i].basic_salary + hra + da;

        printf("Name: %s\n", emp[i].name);
        printf("Designation: %s\n", emp[i].designation);
        printf("Basic Salary: %f\n", emp[i].basic_salary);
        printf("HRA: %f\n", emp[i].hra);
        printf("DA: %f\n", emp[i].da);
        printf("Gross Salary: %f\n", gross_salary);
    }

    return 0;
}