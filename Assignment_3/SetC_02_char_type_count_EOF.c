/*
 * Assignment 3, Set C, Q2: Write a function that accepts a character as parameter and returns 1 if it is an alphabet, 2 if it is a digit and 3 if it is a special symbol. In main, accept characters till the user enters EOF and use the function to count the total number of alphabets, digits and special symbols entered.
 * (End input with Ctrl+D on Linux / Ctrl+Z then Enter on Windows)
 */
#include <stdio.h>
#include <ctype.h>
int type(char c)
{
    if (isalpha(c)) return 1;
    if (isdigit(c)) return 2;
    return 3;
}
int main()
{
    int ch, alpha = 0, digit = 0, special = 0;
    printf("Enter characters (EOF to stop):\n");
    while ((ch = getchar()) != EOF)
    {
        if (isspace(ch)) continue;      /* ignore blanks and newlines */
        switch (type(ch))
        {
        case 1: alpha++;   break;
        case 2: digit++;   break;
        case 3: special++; break;
        }
    }
    printf("\nAlphabets = %d\nDigits = %d\nSpecial symbols = %d\n", alpha, digit, special);
    return 0;
}
