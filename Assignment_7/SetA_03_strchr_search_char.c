/*
 * Assignment 7, Set A, Q3: Write a program to read a string and one character. Check whether given character is present in the given string or not? (Hint: use strchr or strrchr)
 */
#include <stdio.h>
#include <string.h>
int main()
{
    char s[100], ch;
    char *p;
    printf("Enter a string: ");
    scanf(" %[^\n]", s);
    printf("Enter a character: ");
    scanf(" %c", &ch);
    p = strchr(s, ch);
    if (p != NULL)
        printf("'%c' is present at position %ld\n", ch, (long)(p - s) + 1);
    else
        printf("'%c' is not present in the string\n", ch);
    return 0;
}
