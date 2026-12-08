hello c! -   My first c program
AIM : To write a simple C program that prints "Hello, C!" on the screen, using comments, the main() function and basic C syntax, and to compile and run it.
REQUIREMENTS:
• A C compiler such as GCC (MinGW on Windows, or built in on Linux/macOS)
• A text editor or IDE (VS Code, Code::Blocks, Dev-C++, etc.)
SOURCE CODE:
#include <stdio.h>

int main()
{
  printf("Hello, C!\n");
  return 0;
}
HOW TO COMPILE AND RUN Linux / macOS:
gcc hello.c -o hello
./hello
WINDOWS(Command Prompt)
gcc hello.c -o hello.exe
hello.exe
OUTPUT 
hello,c!
Explanation of program :
-----------
/* ... */              Multi-line comment (ignored by compiler)
// ...                 Single-line comment
#include <stdio.h>     Includes the standard input/output
                       header that declares printf()
int main(void)         Starting point of every C program
{ }                    Start and end of the function body
printf("Hello, C!\n"); Prints the text; \n means new line
;                      Ends every statement
return 0;              Tells the OS the program ended
                       successfully


EXPERIMENTS WITH main() AND SYNTAX
----------------------------------
1. Removed \n from printf
   -> Text printed, but prompt appears on the same line.

2. Removed the semicolon after printf(...)
   -> Compile error: expected ';'

3. Removed #include <stdio.h>
   -> Warning/error: implicit declaration of printf

4. Renamed main to Main
   -> Linker error: undefined reference to main
      (C is case-sensitive)

5. Used int main() instead of int main(void)
   -> Works the same.

6. Changed return 0; to return 1;
   -> Program runs but reports failure to the OS.

7. Used void main()
   -> Some compilers accept it, but it is non-standard.
      int main() is the correct form.


STEPS OF EXECUTION
------------------
1. Write     - Code is written in hello.c
2. Preprocess- #include is replaced by stdio.h contents
3. Compile   - C code is converted to object code
4. Link      - Object code is joined with library code
5. Run       - The executable displays the output


RESULT
------
The program compiled successfully and displayed
"Hello, C!" on the screen.
