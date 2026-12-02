/*
 * Assignment 2, Set A, Q2: Accept two complex numbers from the user (real part, imaginary part). Write a menu driven program to perform the following operations till the user selects Exit: i. ADD ii. SUBTRACT iii. MULTIPLY iv. EXIT
 */
#include <stdio.h>
int main()
{
    float a, b, c, d;
    int ch;
    printf("Enter first complex number (real imaginary): ");
    scanf("%f %f", &a, &b);
    printf("Enter second complex number (real imaginary): ");
    scanf("%f %f", &c, &d);
    do
    {
        printf("\n1. ADD\n2. SUBTRACT\n3. MULTIPLY\n4. EXIT\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            printf("Sum = %.2f + %.2fi\n", a + c, b + d);
            break;
        case 2:
            printf("Difference = %.2f + %.2fi\n", a - c, b - d);
            break;
        case 3:
            printf("Product = %.2f + %.2fi\n", a * c - b * d, a * d + b * c);
            break;
        case 4:
            printf("Exiting...\n");
            break;
        default:
            printf("Invalid choice\n");
        }
    } while (ch != 4);
    return 0;
}
