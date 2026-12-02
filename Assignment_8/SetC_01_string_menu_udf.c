/*
 * Assignment 8, Set C, Q1: Write a menu driven program to perform following operations on strings till user selects exit (user defined functions): 1. Copy 2. Concatenate 3. Length 4. Reverse
 */
#include <stdio.h>
void copy(char d[], char s[])
{
    int i = 0;
    while ((d[i] = s[i]) != '\0')
        i++;
}
void concat(char d[], char s[])
{
    int i = 0, j = 0;
    while (d[i] != '\0')
        i++;
    while ((d[i++] = s[j++]) != '\0')
        ;
}
int length(char s[])
{
    int i = 0;
    while (s[i] != '\0')
        i++;
    return i;
}
void reverse(char s[])
{
    int i = 0, j = length(s) - 1;
    char t;
    while (i < j)
    {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
        i++;
        j--;
    }
}
int main()
{
    char s1[200], s2[200];
    int ch;
    do
    {
        printf("\n1. Copy\n2. Concatenate\n3. Length\n4. Reverse\n5. Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            printf("Enter a string: ");
            scanf(" %[^\n]", s1);
            copy(s2, s1);
            printf("Copied string = %s\n", s2);
            break;
        case 2:
            printf("Enter first string: ");
            scanf(" %[^\n]", s1);
            printf("Enter second string: ");
            scanf(" %[^\n]", s2);
            concat(s1, s2);
            printf("Concatenated string = %s\n", s1);
            break;
        case 3:
            printf("Enter a string: ");
            scanf(" %[^\n]", s1);
            printf("Length = %d\n", length(s1));
            break;
        case 4:
            printf("Enter a string: ");
            scanf(" %[^\n]", s1);
            reverse(s1);
            printf("Reversed string = %s\n", s1);
            break;
        case 5:
            printf("Exiting...\n");
            break;
        default:
            printf("Invalid choice\n");
        }
    } while (ch != 5);
    return 0;
}
