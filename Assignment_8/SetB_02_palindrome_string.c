/*
 * Assignment 8, Set B, Q2: Write a program to accept a string and check whether string is palindrome or not.
 */
#include <stdio.h>
int main()
{
    char s[100];
    int i, j, len = 0, flag = 1;
    printf("Enter a string: ");
    scanf(" %[^\n]", s);
    while (s[len] != '\0')
        len++;
    for (i = 0, j = len - 1; i < j; i++, j--)
        if (s[i] != s[j]) { flag = 0; break; }
    if (flag) printf("\"%s\" is a palindrome\n", s);
    else      printf("\"%s\" is not a palindrome\n", s);
    return 0;
}
