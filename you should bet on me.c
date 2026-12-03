// 每人初始一千点

// 每回合开始时，给出A到B区间，标记为本轮玩家胜利的概率是A%到B%

// 然后设置随机数C，在区间AB

// 双方输出点数

// 再次取随机数D在1到100,若随机数D小于等于C，则玩家胜，比分计入。
// 玩家输出点数返还，并取得（对方输出点数）和（自身输出点数比例*对方输出前总点数）的较大值，对方扣除该值。

// 10回合，点数先耗尽失败，同时耗尽按照比分判负/平局。若游戏结束未判负，则根据点数判，点数相同看比分
#include<stdio.h>
#include<time.h>

void gameprocess();

int main()
{
    while(1)
    {
        printf("----------------------------------\n");
        printf("Welcome to the You Should Bet on Me!!\n");
        printf("[ A ]: Start.\n[ Q ]: Quit\n");
        printf("----------------------------------\n");
        char* option;
        scanf("%s",option);
        switch (option[0])
        {
            case 'A':printf("A\n");gameprocess();break;
            case 'a':printf("A\n");gameprocess();break;
            case 'Q':printf("Q\n");return 0;
            case 'q':printf("Q\n");return 0;
            default:printf("unknown option.please restart the game\n"); return 0;
        }
    }
    return 0;
}
void gameprocess()
{
    printf("----------------------------------\n");
    printf("Hello! Which one would you like to start?\n");
    printf("[ A ]: Start\n[ H ]: Help me,Im rookie.\n");
    printf("----------------------------------\n");
    char* option;
    scanf("%s",option);
    switch (option[0])
    {
        case 'H':printf("help...\n");break;
        case 'h':printf("help...\n");break;
        case 'A':break;
        default:printf("unknown option.so start directly\n"); 
    }
    printf("----------------------------------\n");
    printf("game");
}