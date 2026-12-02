/*
 * Assignment 1, Set A, Q2: Accept two integers x and y and calculate the sum of all integers between x and y (both inclusive).
 */
#include <stdio.h>
int main()
{
    int x, y, t, i, sum = 0;
    printf("Enter x and y: ");
    scanf("%d %d", &x, &y);
    if (x > y) { t = x; x = y; y = t; }
    for (i = x; i <= y; i++)
        sum += i;
    printf("Sum = %d\n", sum);
    return 0;
}
