/*
 * Assignment 8, Set B, Q1: Write a program to compare two strings using pointers (Don't use library functions).
 */
#include <stdio.h>
int main()
{
    char s1[100], s2[100];
    char *p, *q;
    printf("Enter first string: ");
    scanf(" %[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %[^\n]", s2);
    p = s1;
    q = s2;
    while (*p != '\0' && *q != '\0' && *p == *q)
    {
        p++;
        q++;
    }
    if (*p == *q)      printf("Strings are equal\n");
    else if (*p > *q)  printf("First string is greater\n");
    else               printf("First string is smaller\n");
    return 0;
}
