/*
 * Assignment 1, Set C, Q3: Display all perfect numbers below 500. [A perfect number is a number such that the sum of its factors is equal to the number itself. Ex: 6 (1+2+3), 28 (1+2+4+7+14)]
 */
#include <stdio.h>
int main()
{
    int n, i, sum;
    for (n = 2; n < 500; n++)
    {
        sum = 0;
        for (i = 1; i <= n / 2; i++)
            if (n % i == 0) sum += i;
        if (sum == n) printf("%d ", n);
    }
    printf("\n");
    return 0;
}
