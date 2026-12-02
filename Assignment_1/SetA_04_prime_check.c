/*
 * Assignment 1, Set A, Q4: Write a program to accept an integer and check if it is prime or not.
 */
#include <stdio.h>
int main()
{
    int n, i, flag = 1;
    printf("Enter an integer: ");
    scanf("%d", &n);
    if (n < 2) flag = 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0) { flag = 0; break; }
    if (flag) printf("%d is prime\n", n);
    else      printf("%d is not prime\n", n);
    return 0;
}
