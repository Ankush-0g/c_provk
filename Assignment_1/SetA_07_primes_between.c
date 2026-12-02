/*
 * Assignment 1, Set A, Q7: Write a program to display all prime numbers between __ and __.
 */
#include <stdio.h>
int main()
{
    int a, b, n, i, flag;
    printf("Enter lower and upper limit: ");
    scanf("%d %d", &a, &b);
    for (n = a; n <= b; n++)
    {
        if (n < 2) continue;
        flag = 1;
        for (i = 2; i * i <= n; i++)
            if (n % i == 0) { flag = 0; break; }
        if (flag) printf("%d ", n);
    }
    printf("\n");
    return 0;
}
