/*
 * Assignment 9, Set A, Q1: Create a structure employee (id, name, salary). Accept details of n employees and display it in summary format.
 */
#include <stdio.h>
struct employee
{
    int id;
    char name[30];
    float salary;
};
int main()
{
    struct employee e[50];
    int n, i;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter id, name and salary of employee %d: ", i + 1);
        scanf("%d %s %f", &e[i].id, e[i].name, &e[i].salary);
    }
    printf("\n%-6s %-20s %10s\n", "ID", "Name", "Salary");
    for (i = 0; i < n; i++)
        printf("%-6d %-20s %10.2f\n", e[i].id, e[i].name, e[i].salary);
    return 0;
}
