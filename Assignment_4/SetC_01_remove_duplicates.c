/*
 * Assignment 4, Set C, Q1: Write a program to remove all duplicate elements from an array.
 */
#include <stdio.h>
int main()
{
    int a[50], n, i, j, k;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter %d numbers: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; )
        {
            if (a[j] == a[i])
            {
                for (k = j; k < n - 1; k++)
                    a[k] = a[k + 1];
                n--;
            }
            else
                j++;
        }
    }
    printf("Array after removing duplicates: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
    return 0;
}
