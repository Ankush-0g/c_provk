/*
 * Assignment 3, Set B, Q1: Write a function isEven, which accepts an integer as parameter and returns 1 if the number is even, and 0 otherwise. Use this function in main to accept n numbers and check if they are even or odd.
 */
#include <stdio.h>
int isEven(int n)
{
    return n % 2 == 0;
}
int main()
{
    int n, i, x;
    printf("How many numbers? ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &x);
        if (isEven(x)) printf("%d is even\n", x);
        else           printf("%d is odd\n", x);
    }
    return 0;
}
