/*
 * Assignment 1, Set A, Q6: Write a program to accept a character, an integer n and display the next n characters.
 */
#include <stdio.h>
int main()
{
    char ch;
    int n, i;
    printf("Enter a character and n: ");
    scanf(" %c %d", &ch, &n);
    for (i = 1; i <= n; i++)
        printf("%c ", ch + i);
    printf("\n");
    return 0;
}
