/*
 * Assignment 8, Set A, Q3: Write a function that takes a string as parameter and returns the same string in uppercase (use pointers). Accept this string in main and display converted string in main only.
 */
#include <stdio.h>
char *toUpper(char *s)
{
    char *p = s;
    while (*p != '\0')
    {
        if (*p >= 'a' && *p <= 'z')
            *p = *p - 32;
        p++;
    }
    return s;
}
int main()
{
    char s[100];
    printf("Enter a string: ");
    scanf(" %[^\n]", s);
    printf("Uppercase string: %s\n", toUpper(s));
    return 0;
}
