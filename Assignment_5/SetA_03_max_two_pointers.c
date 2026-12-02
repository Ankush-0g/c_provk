/*
 * Assignment 5, Set A, Q3: Write a program to find maximum from two integers using pointers.
 */
#include <stdio.h>
int main()
{
    int a, b, *p = &a, *q = &b;
    printf("Enter two integers: ");
    scanf("%d %d", p, q);
    if (*p > *q) printf("Maximum = %d\n", *p);
    else         printf("Maximum = %d\n", *q);
    return 0;
}
