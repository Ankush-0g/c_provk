/*
 * Assignment 5, Set A, Q4: Write a program to display the elements of an array containing n integers in the reverse order using a pointer to the array.
 */
#include <stdio.h>
int main()
{
    int a[50], n, i, *p;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter %d numbers: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    p = a;
    printf("Array in reverse order: ");
    for (i = n - 1; i >= 0; i--)
        printf("%d ", *(p + i));
    printf("\n");
    return 0;
}
