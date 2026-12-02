/*
 * Assignment 6, Set B, Q1: Accept N integers in an array using dynamic memory allocation. Find maximum from them and display.
 */
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *p, n, i, max;
    printf("Enter N: ");
    scanf("%d", &n);
    p = (int *)malloc(n * sizeof(int));
    if (p == NULL) { printf("Memory allocation failed\n"); return 1; }
    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", p + i);
    max = p[0];
    for (i = 1; i < n; i++)
        if (p[i] > max) max = p[i];
    printf("Maximum = %d\n", max);
    free(p);
    return 0;
}
