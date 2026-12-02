/*
 * Assignment 5, Set B, Q2: Accept n integers in array A in main. Write a function which takes this array as parameter and finds minimum and maximum from it. Display these values in main.
 */
#include <stdio.h>
void minMax(int a[], int n, int *min, int *max)
{
    int i;
    *min = *max = a[0];
    for (i = 1; i < n; i++)
    {
        if (a[i] < *min) *min = a[i];
        if (a[i] > *max) *max = a[i];
    }
}
int main()
{
    int A[50], n, i, min, max;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &A[i]);
    minMax(A, n, &min, &max);
    printf("Minimum = %d\nMaximum = %d\n", min, max);
    return 0;
}
