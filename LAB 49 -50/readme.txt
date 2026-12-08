Transpose of a Matrix Using Arrays in C

Aim

To write a C program to find the transpose of a matrix using a two-dimensional array.

Concepts Used

- Two-dimensional arrays (2D arrays)
- Nested for loops
- Matrix transpose
- Array indexing
- User input using scanf()
- Output using printf()

Program Explanation

1. Matrix Declaration

- "a[10][10]" stores the original matrix.
- "transpose[10][10]" stores the transpose of the matrix.

2. User Input

- The program accepts the number of rows and columns.
- It takes matrix elements from the user using nested for loops.

3. Finding Transpose

- The transpose is obtained by interchanging the rows and columns.
- The statement "transpose[j][i] = a[i][j]" swaps the row and column positions of each element.

4. Displaying the Result

- The original matrix is displayed first.
- The transpose matrix is displayed using nested for loops.
- The number of rows and columns gets interchanged in the transpose.

Sample Output

Enter number of rows and columns: 2 3

Enter matrix elements:
1 2 3
4 5 6

Original Matrix:
1 2 3
4 5 6

Transpose Matrix:
1 4
2 5
3 6

Important Formula

"transpose[j][i] = a[i][j]"

Conclusion

The program successfully calculates and displays the transpose of a matrix using two-dimensional arrays and nested for loops in C.
