/*
 * Assignment 1, Set B, Q1: Write a program to accept real number x and integer n and calculate the sum of first n terms of the series x + 3x + 5x + 7x + ...
 */
#include <stdio.h>
int main()
{
    float x, sum = 0;
    int n, i;
    printf("Enter x and n: ");
    scanf("%f %d", &x, &n);
    for (i = 1; i <= n; i++)
        sum += (2 * i - 1) * x;
    printf("Sum = %.2f\n", sum);
    return 0;
}
