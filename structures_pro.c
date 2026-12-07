#include <stdio.h>
#include <string.h>

struct book {
    char title[50];
    char author[50];
    int pgs;
    float price;
};

int main()
{
    struct book myBook;
    struct book *ptr = &myBook;
    strcpy(myBook.title,"C Programming");
    strcpy(ptr->author,"Kerninghem and Ritchie");
    ptr->pgs = 300;
    myBook.price = 450.5;

    printf("Printing values to screen using regular variable\n");
    printf("Title: %s",myBook.title);
    printf("\n");
    printf("Author of the book: %s",ptr->author);
    printf("\n");
    printf("No. of pages: %d",myBook.pgs);
    printf("\n");
    printf("Price of book: %f",myBook.price);
    printf("\n");

    return 0;
}