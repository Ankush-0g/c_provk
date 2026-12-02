/*
 * Assignment 3, Set A, Q1: Write a function Max, which accepts two integers as parameters and returns maximum number to the calling function. Use this function in main to accept 3 numbers.
 */
#include <stdio.h>
int Max(int a, int b)
{
    return (a > b) ? a : b;
}
int main()
{
    int a, b, c, m;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    m = Max(Max(a, b), c);
    printf("Maximum = %d\n", m);
    return 0;
}
