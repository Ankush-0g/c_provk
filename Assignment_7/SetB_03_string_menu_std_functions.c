/*
 * Assignment 7, Set B, Q3: Write a menu driven program to perform the following operations on strings using standard library functions: 1. Length 2. Copy 3. Concatenation 4. Compare
 */
#include <stdio.h>
#include <string.h>
int main()
{
    char s1[200], s2[200];
    int ch, r;
    do
    {
        printf("\n1. Length\n2. Copy\n3. Concatenation\n4. Compare\n5. Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            printf("Enter a string: ");
            scanf(" %[^\n]", s1);
            printf("Length = %lu\n", (unsigned long)strlen(s1));
            break;
        case 2:
            printf("Enter a string: ");
            scanf(" %[^\n]", s1);
            strcpy(s2, s1);
            printf("Copied string = %s\n", s2);
            break;
        case 3:
            printf("Enter first string: ");
            scanf(" %[^\n]", s1);
            printf("Enter second string: ");
            scanf(" %[^\n]", s2);
            strcat(s1, s2);
            printf("Concatenated string = %s\n", s1);
            break;
        case 4:
            printf("Enter first string: ");
            scanf(" %[^\n]", s1);
            printf("Enter second string: ");
            scanf(" %[^\n]", s2);
            r = strcmp(s1, s2);
            if (r == 0)     printf("Strings are equal\n");
            else if (r > 0) printf("First string is greater\n");
            else            printf("First string is smaller\n");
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
