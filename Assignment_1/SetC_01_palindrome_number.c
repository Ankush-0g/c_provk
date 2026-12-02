/*
 * Assignment 1, Set C, Q1: Write a program which accepts a number and checks if the number is a palindrome (number = reverse of number). Ex: 3472 -> not a palindrome, 262 -> palindrome.
 */
#include <stdio.h>
int main()
{
    int n, t, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    t = n;
    while (t > 0)
    {
        rev = rev * 10 + t % 10;
        t /= 10;
    }
    if (rev == n) printf("It is a palindrome\n");
    else          printf("It is not a palindrome\n");
    return 0;
}
