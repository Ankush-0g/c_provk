/*
 * Assignment 6, Set A, Q3: Write a program to allocate memory dynamically for n integers such that the memory is initialized to 0. And display it.
 */
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *p, n, i;
    printf("Enter n: ");
    scanf("%d", &n);
    p = (int *)calloc(n, sizeof(int));
    if (p == NULL) { printf("Memory allocation failed\n"); return 1; }
    printf("Memory initialized to: ");
    for (i = 0; i < n; i++)
        printf("%d ", p[i]);
    printf("\n");
    free(p);
    return 0;
}
