/*
 * Assignment 1, Set B, Q2: Write a program to accept real number x and integer n and calculate the sum of first n terms of the series  Sum = 1/x + 2/x^2 + 3/x^3 + ... + n/x^n
 */
#include <stdio.h>
int main()
{
    float x, p = 1, sum = 0;
    int n, i;
    printf("Enter x and n: ");
    scanf("%f %d", &x, &n);
    for (i = 1; i <= n; i++)
    {
        p *= x;               /* p = x^i */
        sum += i / p;
    }
    printf("Sum = %.4f\n", sum);
    return 0;
}
