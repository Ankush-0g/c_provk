/*
 * Assignment 7, Set B, Q2: Write a program which accepts a string from the user. Find and display reverse of it. (Don't use any function).
 */
#include <stdio.h>
int main()
{
    char s[100];
    int i, len = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", s);
    while (s[len] != '\0')
        len++;
    printf("Reverse string: ");
    for (i = len - 1; i >= 0; i--)
        printf("%c", s[i]);
    printf("\n");
    return 0;
}
