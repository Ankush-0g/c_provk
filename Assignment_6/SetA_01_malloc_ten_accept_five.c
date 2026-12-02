/*
 * Assignment 6, Set A, Q1: Write a C program to dynamically allocate memory for an array of ten integers using malloc, accept five integers from the user, print all the entered integers.
 */
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *p, i;
    p = (int *)malloc(10 * sizeof(int));
    if (p == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }
    printf("Enter 5 integers: ");
    for (i = 0; i < 5; i++)
        scanf("%d", p + i);
    printf("Entered integers: ");
    for (i = 0; i < 5; i++)
        printf("%d ", *(p + i));
    printf("\n");
    free(p);
    return 0;
}
