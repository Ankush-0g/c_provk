/*
 * Assignment 1, Set C, Q2: Write a program to display all Armstrong numbers between 1 and 500 (sum of cube of digits = number itself, e.g. 153 = 1*1*1 + 5*5*5 + 3*3*3).
 */
#include <stdio.h>
int main()
{
    int n, t, d, sum;
    for (n = 1; n <= 500; n++)
    {
        t = n; sum = 0;
        while (t > 0)
        {
            d = t % 10;
            sum += d * d * d;
            t /= 10;
        }
        if (sum == n) printf("%d ", n);
    }
    printf("\n");
    return 0;
}
