/*
 * Assignment 9, Set C, Q1: Write a program to declare structure employee having data member name, street, city. Accept data for three employees and display it. (Hint: Array of structure)
 */
#include <stdio.h>
struct employee
{
    char name[30];
    char street[30];
    char city[30];
};
int main()
{
    struct employee e[3];
    int i;
    for (i = 0; i < 3; i++)
    {
        printf("Enter details of employee %d\n", i + 1);
        printf("Name: ");
        scanf(" %[^\n]", e[i].name);
        printf("Street: ");
        scanf(" %[^\n]", e[i].street);
        printf("City: ");
        scanf(" %[^\n]", e[i].city);
    }
    printf("\n%-20s %-20s %-15s\n", "Name", "Street", "City");
    for (i = 0; i < 3; i++)
        printf("%-20s %-20s %-15s\n", e[i].name, e[i].street, e[i].city);
    return 0;
}
