/*
 * Assignment 1, Set A, Q3: Write a program to accept two integers x and n and compute x^n.
 */
#include <stdio.h>
int main()
{
    int x, n, i;
    long result = 1;
    printf("Enter x and n: ");
    scanf("%d %d", &x, &n);
    for (i = 1; i <= n; i++)
        result *= x;
    printf("%d ^ %d = %ld\n", x, n, result);
    return 0;
}
