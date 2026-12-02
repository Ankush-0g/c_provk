/*
 * Assignment 6, Set B, Q3: Accept n integers in an array. Calculate the sum of array elements (using dynamic memory allocation).
 */
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *p, n, i, sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    p = (int *)malloc(n * sizeof(int));
    if (p == NULL) { printf("Memory allocation failed\n"); return 1; }
    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", p + i);
        sum += p[i];
    }
    printf("Sum = %d\n", sum);
    free(p);
    return 0;
}
