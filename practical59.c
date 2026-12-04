#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    // Arithmetic Operators
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational Operators
    printf("Greater = %d\n", a > b);
    printf("Equal = %d\n", a == b);

    // Logical Operators
    printf("Logical AND = %d\n", a > 0 && b > 0);
    printf("Logical OR = %d\n", a > 0 || b < 0);

    // Assignment Operator
    a += 5;
    printf("Assignment = %d\n", a);

    // Increment and Decrement
    a++;
    printf("Increment = %d\n", a);

    b--;
    printf("Decrement = %d\n", b);

    // Bitwise Operators
    printf("Bitwise AND = %d\n", a & b);
    printf("Bitwise OR = %d\n", a | b);
    printf("Bitwise XOR = %d\n", a ^ b);

    return 0;
}
