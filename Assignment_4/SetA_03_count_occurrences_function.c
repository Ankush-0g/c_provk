/*
 * Assignment 4, Set A, Q3: Write a function which accepts an integer array and an integer as parameters and counts the occurrences of the number in that array. Example: Input 1 5 2 1 6 3 8 2 9 15 1 30, Number to search: 1  Output: 1 occurs 3 times
 */
#include <stdio.h>
int countOcc(int a[], int n, int x)
{
    int i, c = 0;
    for (i = 0; i < n; i++)
        if (a[i] == x) c++;
    return c;
}
int main()
{
    int a[50], n, i, x;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter %d numbers: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Number to search: ");
    scanf("%d", &x);
    printf("%d occurs %d times\n", x, countOcc(a, n, x));
    return 0;
}
