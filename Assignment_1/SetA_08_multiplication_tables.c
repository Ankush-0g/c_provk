/*
 * Assignment 1, Set A, Q8: Write a program to display multiplication tables from a to b having n multiples each. The output should be displayed in tabular format (e.g. tables of 2 to 9 having 10 multiples each).
 */
#include <stdio.h>
int main()
{
    int a, b, n, i, t;
    printf("Enter first table, last table and number of multiples: ");
    scanf("%d %d %d", &a, &b, &n);
    for (i = 1; i <= n; i++)
    {
        for (t = a; t <= b; t++)
            printf("%d x %2d = %3d    ", t, i, t * i);
        printf("\n");
    }
    return 0;
}
