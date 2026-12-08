#include <stdio.h>

// Global variable for extern demonstration
int globalVar = 100;

// Function to demonstrate static variable
void staticDemo() {
    static int count = 0;
    count++;

    printf("Static variable: %d\n", count);
}

int main() {

    // 1. Auto variable
    auto int a = 10;
    printf("Auto variable: %d\n", a);

    // 2. Static variable
    printf("\nStatic variable demonstration:\n");
    staticDemo();
    staticDemo();
    staticDemo();

    // 3. Register variable
    register int r = 20;
    printf("\nRegister variable: %d\n", r);

    // 4. Extern variable
    extern int globalVar;
    printf("\nExtern variable: %d\n", globalVar);

    return 0;
}
