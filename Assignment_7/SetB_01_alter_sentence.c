/*
 * Assignment 7, Set B, Q1: Write a program which accepts a sentence from the user and alters it as follows: every space is replaced by *, case of all alphabets is reversed, digits are replaced by ?.
 */
#include <stdio.h>
#include <ctype.h>
int main()
{
    char s[200];
    int i;
    printf("Enter a sentence: ");
    scanf(" %[^\n]", s);
    for (i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == ' ')        s[i] = '*';
        else if (isupper(s[i])) s[i] = tolower(s[i]);
        else if (islower(s[i])) s[i] = toupper(s[i]);
        else if (isdigit(s[i])) s[i] = '?';
    }
    printf("Altered sentence: %s\n", s);
    return 0;
}
