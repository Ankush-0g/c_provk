/*
 * Assignment 5, Set C, Q2: Write a function which accepts a number and three flags as parameters. If the number is even, set the first flag to 1. If the number is prime, set the second flag to 1. If the number is divisible by 3 or 7, set the third flag to 1. In main, accept an integer and use this function to check if it is even, prime and divisible by 3 or 7. (Hint: pass the addresses of flags to the function)
 */
#include <stdio.h>
void check(int n, int *f1, int *f2, int *f3)
{
    int i;
    *f1 = *f2 = *f3 = 0;
    if (n % 2 == 0) *f1 = 1;
    if (n > 1)
    {
        *f2 = 1;
        for (i = 2; i * i <= n; i++)
            if (n % i == 0) { *f2 = 0; break; }
    }
    if (n % 3 == 0 || n % 7 == 0) *f3 = 1;
}
int main()
{
    int n, even, prime, div;
    printf("Enter an integer: ");
    scanf("%d", &n);
    check(n, &even, &prime, &div);
    printf("Even: %s\n", even ? "Yes" : "No");
    printf("Prime: %s\n", prime ? "Yes" : "No");
    printf("Divisible by 3 or 7: %s\n", div ? "Yes" : "No");
    return 0;
}
