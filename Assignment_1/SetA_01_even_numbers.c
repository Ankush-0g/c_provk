/*
 * Assignment 1, Set A, Q1: Write a program to accept an integer n and display all even numbers upto n.
 */
#include <stdio.h>
int main()
{
    int n, i;
    printf("Enter n: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        printf("%d ", i);
    printf("\n");
    return 0;
}
