/*
 * Assignment 9, Set B, Q2: Create a structure Book detail and display the book details in proper format by passing the structure as function argument.
 */
#include <stdio.h>
struct book
{
    int id;
    char title[50];
    char author[30];
    float price;
};
void display(struct book b)
{
    printf("\n---- Book Details ----\n");
    printf("Book ID : %d\n", b.id);
    printf("Title   : %s\n", b.title);
    printf("Author  : %s\n", b.author);
    printf("Price   : %.2f\n", b.price);
}
int main()
{
    struct book b;
    printf("Enter book id: ");
    scanf("%d", &b.id);
    printf("Enter title: ");
    scanf(" %[^\n]", b.title);
    printf("Enter author: ");
    scanf(" %[^\n]", b.author);
    printf("Enter price: ");
    scanf("%f", &b.price);
    display(b);
    return 0;
}
