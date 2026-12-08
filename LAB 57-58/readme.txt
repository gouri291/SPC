Experiment: Employee Information Using Array of Structures and Array Within Structure

Aim

To write a C program to store and display the information of five employees using an array of structures and an array within a structure.

Concepts Used

1. Structure ("struct"): Used to group different types of employee information.
2. Array of Structures: "emp[5]" stores the details of five employees.
3. Array Within Structure: "salary[3]" stores three salary components for each employee.
4. Loops: "for" loops are used to accept and display employee details.
5. Input/Output Functions: "scanf()" and "printf()" are used to read and display information.

Program Explanation

- A structure named "Employee" is declared.
- It contains employee ID, name, department, and an array of three salary components.
- An array of five structures, "emp[5]", is created.
- The program accepts details of five employees from the user.
- A nested "for" loop is used to input and display the three salary components of each employee.
- Finally, all employee information is displayed.

Sample Output

===== Employee Information =====

Employee 1
Employee ID: 101
Name: Rahul
Department: CSE
Salary Components:
Component 1: 20000.00
Component 2: 5000.00
Component 3: 3000.00

Employee 2
Employee ID: 102
Name: Priya
Department: IT
Salary Components:
Component 1: 22000.00
Component 2: 4000.00
Component 3: 2000.00

... Details of remaining employees ...

Note: The program accepts and displays information for all five employees.

Conclusion

This program demonstrates how to use an array of structures and an array within a structure in C to store and manage multiple employees' information efficiently.
