/*
 * Assignment 6, Set B, Q2: Accept n integers in an array. Copy only the non-zero elements to another array (using dynamic memory allocation). Calculate the sum and average of non-zero elements.
 */
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *a, *b, n, i, k = 0, sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    a = (int *)malloc(n * sizeof(int));
    b = (int *)malloc(n * sizeof(int));
    if (a == NULL || b == NULL) { printf("Memory allocation failed\n"); return 1; }
    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", a + i);
        if (a[i] != 0)
        {
            b[k++] = a[i];
            sum += a[i];
        }
    }
    printf("Non-zero elements: ");
    for (i = 0; i < k; i++)
        printf("%d ", b[i]);
    printf("\n");
    if (k > 0)
        printf("Sum = %d, Average = %.2f\n", sum, (float)sum / k);
    else
        printf("No non-zero elements\n");
    free(a);
    free(b);
    return 0;
}
