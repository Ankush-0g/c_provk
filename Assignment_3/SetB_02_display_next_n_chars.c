/*
 * Assignment 3, Set B, Q2: Write a function which accepts a character and integer n as parameter and displays the next n characters.
 */
#include <stdio.h>
void nextChars(char ch, int n)
{
    int i;
    for (i = 1; i <= n; i++)
        printf("%c ", ch + i);
    printf("\n");
}
int main()
{
    char ch;
    int n;
    printf("Enter a character and n: ");
    scanf(" %c %d", &ch, &n);
    nextChars(ch, n);
    return 0;
}
