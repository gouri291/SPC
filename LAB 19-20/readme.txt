AIM

Create a C program that calculates grades based on marks using an
if-else-if ladder and displays grade remarks using switch-case.
  SOURCE CODE

#include <stdio.h>

int main() { int marks; char grade;

    // Input marks
    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    // Validate marks
    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks! Please enter marks between 0 and 100.\n");
        return 0;
    }

    // Calculate grade using if-else-if ladder
    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 40)
        grade = 'E';
    else
        grade = 'F';

    printf("\nYour Grade: %c\n", grade);

    // Display remarks using switch-case
    printf("Remarks: ");

    switch (grade)
    {
        case 'A':
            printf("Excellent Performance!\n");
            break;

        case 'B':
            printf("Very Good!\n");
            break;

        case 'C':
            printf("Good Performance!\n");
            break;
      case 'D':
            printf("Satisfactory!\n");
            break;

        case 'E':
            printf("Pass. Keep Improving!\n");
            break;

        case 'F':
            printf("Fail. Need More Practice.\n");
            break;

        default:
            printf("Invalid Grade!\n");
    }

    return 0;

}

SAMPLE OUTPUT 1

Enter your marks (0-100): 95

Your Grade: A Remarks: Excellent Performance!

SAMPLE OUTPUT 2

Enter your marks (0-100): 75

Your Grade: C Remarks: Good Performance!
case 'D':
            printf("Satisfactory!\n");
            break;

        case 'E':
            printf("Pass. Keep Improving!\n");
            break;

        case 'F':
            printf("Fail. Need More Practice.\n");
            break;

        default:
            printf("Invalid Grade!\n");
    }

    return 0;

}

SAMPLE OUTPUT 1

Enter your marks (0-100): 95

Your Grade: A Remarks: Excellent Performance!

SAMPLE OUTPUT 2

Enter your marks (0-100): 75

Your Grade: C Remarks: Good Performance!
SAMPLE OUTPUT 3

Enter your marks (0-100): 32

Your Grade: F Remarks: Fail. Need More Practice!

SAMPLE OUTPUT 4: INVALID MARKS

Enter your marks (0-100): 110

Invalid marks! Please enter marks between 0 and 100.

GRADE CRITERIA

Marks Grade Remarks 90-100 A Excellent Performance 80-89 B Very Good
70-79 C Good Performance 60-69 D Satisfactory 40-59 E Pass. Keep
Improving 0-39 F Fail. Need More Practice

Note: These are sample grading criteria. Use your institution’s official
grading scale if it is different.

EXPLANATION

1.  #include <stdio.h> Includes the standard input/output library. It is
    required for printf() and scanf().

2.  int marks; Declares an integer variable to store the marks entered
    by the user.

3.  char grade; Declares a character variable to store the grade (A, B,
    C, D, E, or F).

4.  scanf(“%d”, &marks); Reads the marks entered by the user. The &
    operator provides the variable’s memory address to scanf().

5.  Input validation: if (marks < 0 || marks > 100) Checks whether marks
    are outside the valid range of 0 to 100. The || operator means
    logical OR.

6.  If-else-if ladder: Checks the marks against several conditions,
    starting with the highest range. The first true condition assigns
    the grade.

7.  switch (grade): Selects the matching case based on the grade and
    prints the corresponding remarks.

8.  break: Ends the current switch case and prevents execution from
    continuing into the following cases.

9.  default: Runs if no case matches the value of grade.

10. return 0; Ends the main() function and indicates successful
    execution.
