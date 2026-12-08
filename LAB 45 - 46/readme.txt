Find Duplicate Elements in an Array Using C

Aim

To write a C program to find all duplicate elements in an array of integers using while loops.

Concepts Used

- One-dimensional arrays
- While loop
- Nested while loops
- If statements
- Break statement
- Flag variable
- Array traversal and comparison

Program Explanation

1. Array Declaration: An integer array is declared to store elements.
2. User Input: The program accepts the size and elements of the array.
3. Outer While Loop: Selects each element of the array one by one.
4. Inner While Loop: Compares the selected element with the remaining elements.
5. Duplicate Checking: A third while loop checks whether the duplicate element has already been printed.
6. Break Statement: Stops unnecessary comparisons after finding a duplicate.
7. Flag Variable: The "found" variable checks whether any duplicate elements exist.

Sample Output

Enter the size of array: 7
Enter array elements:
10 20 30 20 40 10 50

Duplicate elements are: 10 20

Time Complexity

O(n²) in the worst case because nested loops are used to compare array elements.

Conclusion

The program successfully identifies and displays all distinct duplicate elements in an integer array using while loops. It demonstrates array traversal, element comparison, nested loops, and conditional statements in C.
