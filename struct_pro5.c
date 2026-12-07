#include <stdio.h>

struct Player {
    int health;
    int score;
};

void resetPlayer(struct Player *p)
{
    p->health = 100;
    p->score = 0;
}

void main()
{
    struct Player p1;
    struct Player *ptr = &p1;
    ptr->health = 50;
    ptr->score = 10;
    printf("Health of player 1 is : %d\n",ptr->health);
    printf("Score of player 1 is %d\n",ptr->score);

    resetPlayer(ptr);

    printf("The new health and score of player 1 is: \n\tHP=%d\tScr=%d",ptr->health,ptr->score);
}