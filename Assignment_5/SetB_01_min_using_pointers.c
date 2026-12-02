/*
 * Assignment 5, Set B, Q1: Write a program to read N integers in an array using pointers and display minimum from them.
 */
#include <stdio.h>
int main()
{
    int a[50], n, i, *p = a, min;
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", p + i);
    min = *p;
    for (i = 1; i < n; i++)
        if (*(p + i) < min) min = *(p + i);
    printf("Minimum = %d\n", min);
    return 0;
}
