/*
 * Assignment 5, Set A, Q1: Write a program to read two integers using pointers and perform all arithmetic operations on them.
 */
#include <stdio.h>
int main()
{
    int a, b, *p = &a, *q = &b;
    printf("Enter two integers: ");
    scanf("%d %d", p, q);
    printf("Addition       = %d\n", *p + *q);
    printf("Subtraction    = %d\n", *p - *q);
    printf("Multiplication = %d\n", *p * *q);
    if (*q != 0)
    {
        printf("Division       = %.2f\n", (float)*p / *q);
        printf("Modulus        = %d\n", *p % *q);
    }
    else
        printf("Division by zero not possible\n");
    return 0;
}
