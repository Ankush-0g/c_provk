/*
 * Assignment 9, Set B, Q1: Create a structure item (item number, item name, rate, qty, total). Accept details of n items (calculate total as qty * rate) and display Bill in the format: Sr. No. | Item Name | Rate | Qty | Total, followed by Grand Total.
 */
#include <stdio.h>
struct item
{
    int no;
    char name[30];
    float rate;
    int qty;
    float total;
};
int main()
{
    struct item it[50];
    int n, i;
    float grand = 0;
    printf("Enter number of items: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter item name, rate and qty of item %d: ", i + 1);
        it[i].no = i + 1;
        scanf("%s %f %d", it[i].name, &it[i].rate, &it[i].qty);
        it[i].total = it[i].qty * it[i].rate;
        grand += it[i].total;
    }
    printf("\n%-8s%-15s%8s%6s%10s\n", "Sr. No.", "Item Name", "Rate", "Qty", "Total");
    for (i = 0; i < n; i++)
        printf("%-8d%-15s%8.2f%6d%10.2f\n", it[i].no, it[i].name, it[i].rate, it[i].qty, it[i].total);
    printf("\nGrand Total : %.2f\n", grand);
    return 0;
}
