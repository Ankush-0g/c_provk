/*
 * Assignment 2, Set A, Q1: Write a menu driven program to perform the following operations till the user selects Exit. Accept appropriate data for each option. Use standard library functions from math.h: i. Sine ii. Cosine iii. log iv. e^x v. Square Root vi. Exit
 * (compile with: gcc file.c -lm)
 */
#include <stdio.h>
#include <math.h>
#define PI 3.14159265358979
int main()
{
    int ch;
    double x;
    do
    {
        printf("\n1. Sine\n2. Cosine\n3. Log\n4. e^x\n5. Square Root\n6. Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            printf("Enter angle in degrees: ");
            scanf("%lf", &x);
            printf("sin(%.2f) = %.4f\n", x, sin(x * PI / 180));
            break;
        case 2:
            printf("Enter angle in degrees: ");
            scanf("%lf", &x);
            printf("cos(%.2f) = %.4f\n", x, cos(x * PI / 180));
            break;
        case 3:
            printf("Enter a positive number: ");
            scanf("%lf", &x);
            if (x > 0) printf("log(%.2f) = %.4f\n", x, log(x));
            else       printf("Log of non-positive number is undefined\n");
            break;
        case 4:
            printf("Enter x: ");
            scanf("%lf", &x);
            printf("e^%.2f = %.4f\n", x, exp(x));
            break;
        case 5:
            printf("Enter a number: ");
            scanf("%lf", &x);
            if (x >= 0) printf("sqrt(%.2f) = %.4f\n", x, sqrt(x));
            else        printf("Square root of negative number is not real\n");
            break;
        case 6:
            printf("Exiting...\n");
            break;
        default:
            printf("Invalid choice\n");
        }
    } while (ch != 6);
    return 0;
}
