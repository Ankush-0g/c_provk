/*
 * Assignment 6, Set A, Q2: Write a program to accept N integers and store them dynamically, display them in reverse order.
 */
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *p, n, i;
    printf("Enter N: ");
    scanf("%d", &n);
    p = (int *)malloc(n * sizeof(int));
    if (p == NULL) { printf("Memory allocation failed\n"); return 1; }
    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", p + i);
    printf("Reverse order: ");
    for (i = n - 1; i >= 0; i--)
        printf("%d ", *(p + i));
    printf("\n");
    free(p);
    return 0;
}
