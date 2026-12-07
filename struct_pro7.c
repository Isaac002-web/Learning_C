#include <stdio.h>
#include <stdlib.h>

struct Car {
    char model[20];
    int speed;
};

int main()
{
    int n;
    printf("How many cars do you want to enter ? ");
    scanf("%d",&n);
    struct Car *cars = malloc(n*sizeof(struct Car));

    for(int i=0;i<n;i++)
    {
        printf("Enter model for car %d: ",i+1);
        scanf("%s",cars[i].model);
        printf("Enter speed for car %d: ",i+1);
        scanf("%d",&cars[i].speed);
    }

    printf("\n--Your Cars--\n");
    for(int i=0;i<n;i++)
    {
        printf("%s goes %d mph\n",cars[i].model,cars[i].speed);
    }

    free(cars);
    return 0;
}