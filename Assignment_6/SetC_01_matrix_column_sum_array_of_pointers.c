/*
 * Assignment 6, Set C, Q1: Accept a matrix of order m X n (use dynamic memory allocation and array of pointers concept). Display column wise sum of elements.
 */
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int **a, m, n, i, j, sum;
    printf("Enter rows and columns: ");
    scanf("%d %d", &m, &n);
    a = (int **)malloc(m * sizeof(int *));
    for (i = 0; i < m; i++)
        a[i] = (int *)malloc(n * sizeof(int));
    printf("Enter matrix elements:\n");
    for (i = 0; i < m; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    for (j = 0; j < n; j++)
    {
        sum = 0;
        for (i = 0; i < m; i++)
            sum += a[i][j];
        printf("Sum of column %d = %d\n", j + 1, sum);
    }
    for (i = 0; i < m; i++)
        free(a[i]);
    free(a);
    return 0;
}
