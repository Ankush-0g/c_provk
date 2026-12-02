/*
 * Assignment 4, Set B, Q1: Write a program to accept n numbers in an array and calculate the average of n numbers.
 */
#include <stdio.h>
int main()
{
    int a[50], n, i, sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter %d numbers: ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum += a[i];
    }
    printf("Average = %.2f\n", (float)sum / n);
    return 0;
}
