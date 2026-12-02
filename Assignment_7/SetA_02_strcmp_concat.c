/*
 * Assignment 7, Set A, Q2: Write a program to read two strings. If first string is greater than second then concatenate second to first and display concatenated string; if first string is smaller than second then concatenate first to second; otherwise display length of string. (use strcmp)
 */
#include <stdio.h>
#include <string.h>
int main()
{
    char s1[200], s2[200];
    int r;
    printf("Enter first string: ");
    scanf(" %[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %[^\n]", s2);
    r = strcmp(s1, s2);
    if (r > 0)
    {
        strcat(s1, s2);
        printf("Concatenated string: %s\n", s1);
    }
    else if (r < 0)
    {
        strcat(s2, s1);
        printf("Concatenated string: %s\n", s2);
    }
    else
        printf("Strings are equal, length = %lu\n", (unsigned long)strlen(s1));
    return 0;
}
