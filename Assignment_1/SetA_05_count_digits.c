/*
 * Assignment 1, Set A, Q5: Write a program to accept an integer and count the number of digits in the number.
 */
#include <stdio.h>
int main()
{
    int n, count = 0;
    printf("Enter an integer: ");
    scanf("%d", &n);
    if (n < 0) n = -n;
    if (n == 0) count = 1;
    while (n > 0) { count++; n /= 10; }
    printf("Number of digits = %d\n", count);
    return 0;
}
