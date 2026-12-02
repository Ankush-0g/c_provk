/*
 * Assignment 5, Set C, Q1: Accept date (dd, mm, yy). Write a function to add no of days to the date and display the new date. Pass dd, mm and yy to the function using pointers.
 */
#include <stdio.h>
int daysIn(int m, int y)
{
    int d[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (m == 2 && ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0))
        return 29;
    return d[m - 1];
}
void addDays(int *dd, int *mm, int *yy, int n)
{
    while (n > 0)
    {
        (*dd)++;
        if (*dd > daysIn(*mm, *yy))
        {
            *dd = 1;
            (*mm)++;
            if (*mm > 12) { *mm = 1; (*yy)++; }
        }
        n--;
    }
}
int main()
{
    int dd, mm, yy, n;
    printf("Enter date (dd mm yyyy): ");
    scanf("%d %d %d", &dd, &mm, &yy);
    printf("Enter number of days to add: ");
    scanf("%d", &n);
    addDays(&dd, &mm, &yy, n);
    printf("New date = %02d/%02d/%04d\n", dd, mm, yy);
    return 0;
}
