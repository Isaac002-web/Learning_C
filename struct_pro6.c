#include <stdio.h>

struct Car {
    char model[50];
    int speed;
};

int main()
{
    struct Car c1[3];
    struct Car *ptr = c1;
    for(int i=0;i<3;i++)
    {
        printf("Enter model of car %d ",i+1);
        scanf("%s",ptr->model);
        printf("Enter speed of %s ",ptr->model);
        scanf("%d",&ptr->speed);
        ptr++;
    }

    for(int i=0;i<3;i++)
    {
        printf("%s: speed:%d",c1[i].model,c1[i].speed);
        printf("\n");
    }

    return 0;
}