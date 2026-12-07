#include <stdio.h>

struct point {
    int x,y;
};

void movePoint(struct point *p)
{
   p->x+= 1;
   p->y+=1;
   printf("The new numbers are :\n");
   printf("%d,%d",p->x,p->y);
}

int main()
{
    struct point p1;
    struct point *ptr = &p1;
    printf("Enter two numbers: ");
    scanf("%d,%d", &ptr->x,&ptr->y);
    movePoint(ptr);
    return 0;
}