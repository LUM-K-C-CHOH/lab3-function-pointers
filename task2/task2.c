#include <stdio.h>
#include <stdlib.h>

/* Function declarations */
int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
int divide_fn(int a, int b);
int exit_fn(int a, int b);

int main(void)
{
    int a = 6, b = 3;
    char choice;

    printf("Operand 'a' : %d | Operand 'b' : %d\n", a, b);
    printf("Specify the operation to perform (0 : add | 1 : subtract | 2 : Multiply | 3 : divide | 4 : exit): ");

    scanf(" %c", &choice);  // read single char

    /* Array of function pointers */
    int (*ops[5])(int, int) = {
        add,
        subtract,
        multiply,
        divide_fn,
        exit_fn
    };

    int index = choice - '0';   // convert char → integer index

    int result = ops[index](a, b);  // call selected operation

    printf("x = %d\n", result);

    return 0;
}

/* Function definitions */
int add(int a, int b) {
    printf("Adding 'a' and 'b'\n");
    return a + b;
}

int subtract(int a, int b) {
    printf("Subtracting 'b' from 'a'\n");
    return a - b;
}

int multiply(int a, int b) {
    printf("Multiplying 'a' and 'b'\n");
    return a * b;
}

int divide_fn(int a, int b) {
    printf("Dividing 'a' by 'b'\n");
    return a / b;
}

int exit_fn(int a, int b) {
    exit(0);
    return 0;  // never reached
}