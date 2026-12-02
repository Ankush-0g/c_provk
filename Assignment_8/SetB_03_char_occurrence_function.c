/*
 * Assignment 8, Set B, Q3: Write a program that will accept a string and character to search. The program will call a function, which will find occurrence of given character in the string. Display this count in main() function.
 */
#include <stdio.h>
int occurrence(char s[], char ch)
{
    int i, count = 0;
    for (i = 0; s[i] != '\0'; i++)
        if (s[i] == ch) count++;
    return count;
}
int main()
{
    char s[100], ch;
    printf("Enter a string: ");
    scanf(" %[^\n]", s);
    printf("Enter character to search: ");
    scanf(" %c", &ch);
    printf("'%c' occurs %d times\n", ch, occurrence(s, ch));
    return 0;
}
