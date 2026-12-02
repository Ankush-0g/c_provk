/*
 * Assignment 4, Set C, Q2: Write a program to accept an m X n matrix and display an (m+1) X (n+1) matrix such that the (m+1)th row contains the sum of corresponding columns and the (n+1)th column contains the sum of the corresponding row.
 * Example: 1 2 3 / 4 5 6 / 7 8 9  ->  1 2 3 6 / 4 5 6 15 / 7 8 9 24 / 12 15 18 45
 */
#include <stdio.h>
int main()
{
    int a[11][11] = {0}, m, n, i, j;
    printf("Enter rows and columns: ");
    scanf("%d %d", &m, &n);
    printf("Enter matrix elements:\n");
    for (i = 0; i < m; i++)
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
            a[i][n] += a[i][j];      /* row sum */
            a[m][j] += a[i][j];      /* column sum */
            a[m][n] += a[i][j];      /* grand total */
        }
    printf("Resultant matrix:\n");
    for (i = 0; i <= m; i++)
    {
        for (j = 0; j <= n; j++)
            printf("%5d", a[i][j]);
        printf("\n");
    }
    return 0;
}
