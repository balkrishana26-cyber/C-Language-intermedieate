#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int player, computer = (rand() % 3 + 0);
    srand(time(0));
    // 0--> Snake
    // 1-->water
    // 2-->Gun
    printf("choose 0 for Snake,1 for Water,2 for Gun\n");
    scanf("%d", &player);
    printf("%d", computer);

    if (player == 0 && computer == 0)
    {
        printf("its draw \n");
    }
    else if (player == 0 && computer == 1)
    {
        printf("you win\n");
    }
    else if (player == 0 && computer == 2)
    {
        printf("you win \n");
    }
    else if (player == 1 && computer == 0)
    {
        printf("you loose");
    }
    else if (player == 1 && computer == 1)
    {
        printf("its draw \n");
    }
    else if (player == 1 && computer == 2)

    {
        printf("you won\n");
    }
    else if (player == 2 && computer == 0)
    {
        printf("you loose\n");
    }
    else if (player == 2 && computer == 1){
        printf("you loose\n");

    }
    else if (player == 2 && computer == 2)
    {
        printf("its draw \n");
    }
    else{
        printf("something went wrong\n");

    }
    return 0;
}
