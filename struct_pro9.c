#include <stdio.h>
#include <stdlib.h>

struct Item{
    int id;
    struct Item *next;
};

int main()
{
    int n;
    printf("Enter the number of Items :\t");
    scanf("%d",&n);
    
    for(int i=0;i<n;i++)
    {
        struct Item *TempItem = malloc(sizeof(struct Item));
    }
   
    return 0;
}