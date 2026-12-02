/*
 * Assignment 4, Set A, Q2: Write a program to accept numbers in the range of 1 to 25. Enter -1 to stop accepting the numbers. Further accept a digit from the user from the given range and find the number of times that number has been entered (i.e. Hit Count of that number).
 */
#include <stdio.h>
int main()
{
    int count[26] = {0}, x, s;
    printf("Enter numbers between 1 and 25 (-1 to stop):\n");
    while (1)
    {
        scanf("%d", &x);
        if (x == -1) break;
        if (x >= 1 && x <= 25) count[x]++;
        else printf("Out of range, ignored\n");
    }
    printf("Enter number to search (1-25): ");
    scanf("%d", &s);
    if (s >= 1 && s <= 25)
        printf("Hit count of %d = %d\n", s, count[s]);
    else
        printf("Number out of range\n");
    return 0;
}
