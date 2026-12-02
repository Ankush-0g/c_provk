/*
 * Assignment 8, Set A, Q1: Write a program to accept a string and find its length using user defined function. (Don't use library functions)
 */
#include <stdio.h>
int length(char s[])
{
    int i = 0;
    while (s[i] != '\0')
        i++;
    return i;
}
int main()
{
    char s[100];
    printf("Enter a string: ");
    scanf(" %[^\n]", s);
    printf("Length = %d\n", length(s));
    return 0;
}
