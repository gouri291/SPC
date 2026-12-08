#include <stdio.h>

// Structure with array members
struct Employee {
    int empID;
    char name[50];
    char department[30];
    float salary[3];
};

int main() {

    // Array of structures for five employees
    struct Employee emp[5];

    int i, j;

    // Input employee details
    for (i = 0; i < 5; i++) {

        printf("\nEnter details of Employee %d:\n", i + 1);

        printf("Enter Employee ID: ");
        scanf("%d", &emp[i].empID);

        printf("Enter Employee Name: ");
        scanf(" %49[^\n]", emp[i].name);

        printf("Enter Department: ");
        scanf(" %29[^\n]", emp[i].department);

        // Array within structure
        for (j = 0; j < 3; j++) {
            printf("Enter salary component %d: ", j + 1);
            scanf("%f", &emp[i].salary[j]);
        }
    }

    // Display employee information
    printf("\n===== Employee Information =====\n");

    for (i = 0; i < 5; i++) {

        printf("\nEmployee %d\n", i + 1);

        printf("Employee ID: %d\n", emp[i].empID);
        printf("Name: %s\n", emp[i].name);
        printf("Department: %s\n", emp[i].department);

        printf("Salary Components:\n");

        for (j = 0; j < 3; j++) {
            printf("Component %d: %.2f\n",
                   j + 1, emp[i].salary[j]);
        }
    }

    return 0;
}
