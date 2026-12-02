/*
 * Assignment 9, Set C, Q2: Create a structure employee (id, name, joining date (dd, mm, yyyy)). Accept the details for n employees. Accept month and display the details of employee having birthdate in that month. (Hint: Use nested structure)
 * (Same question as Set A Q2.)
 */
#include <stdio.h>
struct date
{
    int dd, mm, yyyy;
};
struct employee
{
    int id;
    char name[30];
    struct date jd;
};
int main()
{
    struct employee e[50];
    int n, i, m, found = 0;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter id, name, date (dd mm yyyy) of employee %d: ", i + 1);
        scanf("%d %s %d %d %d", &e[i].id, e[i].name, &e[i].jd.dd, &e[i].jd.mm, &e[i].jd.yyyy);
    }
    printf("Enter month (1-12): ");
    scanf("%d", &m);
    printf("\nEmployees with date in month %d:\n", m);
    for (i = 0; i < n; i++)
        if (e[i].jd.mm == m)
        {
            printf("%d  %s  %02d/%02d/%04d\n", e[i].id, e[i].name, e[i].jd.dd, e[i].jd.mm, e[i].jd.yyyy);
            found = 1;
        }
    if (!found) printf("No employee found\n");
    return 0;
}
