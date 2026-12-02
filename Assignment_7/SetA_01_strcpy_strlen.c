/*
 * Assignment 7, Set A, Q1: Write a program to read a string and copy it to another string and display copied string and the length of copied string. (Use built in functions)
 */
#include <stdio.h>
#include <string.h>
int main()
{
    char s1[100], s2[100];
    printf("Enter a string: ");
    scanf(" %[^\n]", s1);
    strcpy(s2, s1);
    printf("Copied string: %s\n", s2);
    printf("Length of copied string: %lu\n", (unsigned long)strlen(s2));
    return 0;
}
