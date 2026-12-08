Student Details Using Structure and Array in C

Aim

To write a C program to implement a structure for storing student details, store multiple students in an array of structures, and display their information.

Concepts Used

- Structures in C
- Array of structures
- User-defined data types
- Structure members
- Dot (".") operator
- For loops
- User input using scanf()
- Output using printf()

Program Explanation

1. Structure Declaration

- "struct Student" defines a structure named Student.
- It contains four members:
  - "rollNo" – stores the student's roll number.
  - "name" – stores the student's name.
  - "age" – stores the student's age.
  - "marks" – stores the student's marks.

2. Array of Structures

- "struct Student s[100]" creates an array capable of storing details of up to 100 students.
- Each array element represents one student.

3. Taking Student Details

- A for loop is used to accept details of multiple students.
- The dot (".") operator accesses individual structure members.

4. Displaying Student Information

- Another for loop displays the details of all students.
- Each student's roll number, name, age, and marks are printed separately.

Sample Output

Enter number of students: 2

Enter details of student 1:
Enter Roll Number: 101
Enter Name: Gouri Anand
Enter Age: 18
Enter Marks: 85.5

Enter details of student 2:
Enter Roll Number: 102
Enter Name: Rahul Sharma
Enter Age: 19
Enter Marks: 90

--- Student Details ---

Student 1
Roll Number: 101
Name: Gouri Anand
Age: 18
Marks: 85.50

Student 2
Roll Number: 102
Name: Rahul Sharma
Age: 19
Marks: 90.00

Conclusion

The program successfully demonstrates the use of structures and arrays of structures in C. It stores multiple student records and displays their information using loops.
