Matrix Multiplication Using Multidimensional Arrays in C

Aim

To write a C program to multiply two matrices using multidimensional arrays (2D arrays).

Concepts Used

- Two-dimensional arrays
- Nested for loops
- Matrix multiplication
- If statements
- Conditional checking
- Arithmetic operators
- User input using scanf()
- Output using printf()

Program Explanation

1. Matrix Declaration

- "a[10][10]" stores the first matrix.
- "b[10][10]" stores the second matrix.
- "result[10][10]" stores the multiplication result.

2. User Input

- The program accepts the number of rows and columns of both matrices.
- It takes the elements of both matrices from the user.

3. Condition for Matrix Multiplication

- Matrix multiplication is possible only when the number of columns of the first matrix equals the number of rows of the second matrix.
- If this condition is not satisfied, the program displays an error message.

4. Matrix Multiplication

- Three nested for loops are used.
- The outer loop iterates through the rows of the first matrix.
- The second loop iterates through the columns of the second matrix.
- The third loop multiplies corresponding elements and adds their products.

5. Display Result

- The result matrix is displayed using nested for loops.

Sample Output

Enter rows and columns of first matrix: 2 2
Enter rows and columns of second matrix: 2 2

Enter elements of first matrix:
1 2
3 4

Enter elements of second matrix:
5 6
7 8

Product of two matrices:
19  22
43  50

Time Complexity

O(r1 × c2 × c1), where:

- r1 = Rows of first matrix
- c1 = Columns of first matrix
- c2 = Columns of second matrix

Conclusion

The program successfully demonstrates matrix multiplication using two-dimensional arrays and three nested for loops in C. It also checks whether the given matrices are compatible for multiplication.
