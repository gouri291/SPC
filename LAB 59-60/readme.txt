Experiment: Menu-Driven Program Using Built-in String Functions

Aim

To write a menu-driven C program to demonstrate the use of built-in string functions such as "strlen()", "strcat()", "strcpy()", "strcmp()", and string reversal.

Concepts Used

1. String: A character array used to store text.
2. strlen(): Calculates the length of a string.
3. strcat(): Joins two strings into one.
4. strcpy(): Copies one string into another.
5. strcmp(): Compares two strings.
6. String Reversal: Reverses the characters of a string.
7. Switch-Case: Executes an operation based on the user's menu choice.
8. Do-While Loop: Repeats the menu until the user chooses to exit.

Program Explanation

- Two strings are accepted from the user.
- A menu is displayed with six options.
- The "switch-case" statement performs the selected operation.
- "strlen()" finds the length of the first string.
- "strcat()" concatenates both strings.
- "strcpy()" copies the first string into another character array.
- "strcmp()" checks whether the two strings are equal or different.
- The reversal operation reverses the first string using a loop.
- The program continues until the user selects Exit.

Sample Output

Enter first string: Hello
Enter second string: World

===== STRING FUNCTIONS MENU =====
1. Find length (strlen)
2. Concatenate strings (strcat)
3. Copy string (strcpy)
4. Compare strings (strcmp)
5. Reverse string (strrev)
6. Exit

Enter your choice: 1
Length of first string: 5

Enter your choice: 2
Concatenated string: HelloWorld

Enter your choice: 3
Copied string: Hello

Enter your choice: 4
First string is smaller.

Enter your choice: 5
Reversed string: olleH

Enter your choice: 6
Exiting program.

Important Note

"strrev()" is not a standard C library function. The program performs string reversal manually using a loop, making it compatible with standard C compilers.

Conclusion

This program demonstrates the use of commonly used string functions in C through a menu-driven approach. It helps understand string manipulation, comparison, copying, concatenation, and reversal.
