/*
 * Assignment 8, Set C, Q2: Write a program to count frequency of each character in a string. For example if input string is "This is Monitor" then output should be: Character t occurs 2 times, h occurs 1 times, i occurs 3 times, s occurs 2 times, m occurs 1 times, o occurs 2 times, n occurs 1 times, r occurs 1 times.
 */
#include <stdio.h>
#include <ctype.h>
int main()
{
    char s[100];
    int i, j, count, seen;
    printf("Enter a string: ");
    scanf(" %[^\n]", s);
    for (i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == ' ') continue;
        seen = 0;
        for (j = 0; j < i; j++)               /* already counted earlier? */
            if (tolower(s[j]) == tolower(s[i])) { seen = 1; break; }
        if (seen) continue;
        count = 0;
        for (j = i; s[j] != '\0'; j++)
            if (tolower(s[j]) == tolower(s[i])) count++;
        printf("Character %c occurs %d times\n", tolower(s[i]), count);
    }
    return 0;
}
