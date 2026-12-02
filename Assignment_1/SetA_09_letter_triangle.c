/*
 * Assignment 1, Set A, Q9: Modify the sample program 1 to display n lines as follows (here n=4):
 * A B C D
 * E F G
 * H I
 * J
 */
#include <stdio.h>
int main()
{
    int n, i, j;
    char ch = 'A';
    printf("Enter n: ");
    scanf("%d", &n);
    for (i = n; i >= 1; i--)
    {
        for (j = 1; j <= i; j++)
            printf("%c ", ch++);
        printf("\n");
    }
    return 0;
}
