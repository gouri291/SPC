Storage Classes in C

Aim

To write a C program to demonstrate the four storage classes in C:

1. auto
2. static
3. register
4. extern

Concepts Used

- Storage classes in C
- Local and global variables
- Variable scope and lifetime
- Static variables
- External variable declaration

Program Explanation

1. Auto Variable

- "auto" is the default storage class for local variables.
- It is created when the block is entered and destroyed when the block ends.
- Example: "auto int a = 10;"

2. Static Variable

- A static variable retains its value between function calls.
- It is initialized only once.
- Example: "static int count = 0;"

3. Register Variable

- The "register" keyword suggests that the compiler store the variable in a CPU register for faster access.
- It is generally used for frequently accessed variables.
- Example: "register int r = 20;"

4. Extern Variable

- The "extern" keyword declares a global variable that is defined elsewhere.
- It allows access to a global variable across functions or source files.
- Example: "extern int globalVar;"

Sample Output

Auto variable: 10

Static variable demonstration:
Static variable: 1
Static variable: 2
Static variable: 3

Register variable: 20

Extern variable: 100

Conclusion

The program successfully demonstrates the four storage classes in C. It explains their differences in scope, lifetime, and accessibility.
