/*
 * Assignment 2, Set B, Q1: Write a menu driven program to perform the following operations on a character type variable: i. Check if it is an alphabet ii. Check if it is a digit; if it is a digit find its cube (use math.h) iii. Check if it is a lowercase alphabet; display its next character in uppercase iv. Check if it is an uppercase alphabet; display its next character in lowercase v. Exit
 * (compile with: gcc file.c -lm)
 */
#include <stdio.h>
#include <ctype.h>
#include <math.h>
int main()
{
    char c;
    int ch;
    printf("Enter a character: ");
    scanf(" %c", &c);
    do
    {
        printf("\n1. Check alphabet\n2. Check digit (and cube)\n3. Lowercase -> next char in uppercase\n4. Uppercase -> next char in lowercase\n5. Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            if (isalpha(c)) printf("'%c' is an alphabet\n", c);
            else            printf("'%c' is not an alphabet\n", c);
            break;
        case 2:
            if (isdigit(c)) printf("'%c' is a digit, cube = %.0f\n", c, pow(c - '0', 3));
            else            printf("'%c' is not a digit\n", c);
            break;
        case 3:
            if (islower(c))
                printf("Next character in uppercase: %c\n", c == 'z' ? 'A' : toupper(c + 1));
            else
                printf("'%c' is not a lowercase alphabet\n", c);
            break;
        case 4:
            if (isupper(c))
                printf("Next character in lowercase: %c\n", c == 'Z' ? 'a' : tolower(c + 1));
            else
                printf("'%c' is not an uppercase alphabet\n", c);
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
