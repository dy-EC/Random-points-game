// 每人初始一千点

// 每回合开始时，给出A到B区间，标记为本轮玩家胜利的概率是A%到B%

// 然后设置随机数C，在区间AB

// 双方输出点数 不得少于10点

// 再次取随机数D在1到100,若随机数D小于等于C，则玩家胜，比分计入。
// 玩家输出点数返还，并取得（对方输出点数）和（自身输出点数比例*对方输出前总点数）的较大值，对方扣除该值。

// 10回合，点数先耗尽失败，同时耗尽按照比分判负/平局。若游戏结束未判负，则根据点数判，点数相同看比分

#ifdef _WIN32
    #include <windows.h>
    void delay_ms(unsigned int ms) {
        Sleep(ms);  // Windows：毫秒
    }
#else
    #include <time.h>
    void delay_ms(unsigned int ms) {
        struct timespec ts;
        ts.tv_sec = ms / 1000;
        ts.tv_nsec = (long)(ms % 1000) * 1000000L;
        nanosleep(&ts, NULL);  // Linux/macOS：纳秒结构
    }
#endif
// 示例：    
//     printf("第一行\n");
//     fflush(stdout);       // 确保立即显示
//     delay_ms(1000);       // 等 1 秒

//     printf("第二行\n");
//     fflush(stdout); delay_ms(1000);

#define HONG "\033[1;31m"
#define LV "\033[1;32m"
#define HUANG "\033[1;33m"
#define LAN "\033[1;34m"
#define ZI "\033[1;35m"
#define QING "\033[1;36m"
#define END "\033[0m"

#include<stdio.h>
#include<time.h>
#include<stdlib.h>

void gameprocess();
void help();
void gameprogram();
void randomsentens(int a);
int ai_input_calculate(int a,int b,int sheng);

int main()
{
    srand(time(NULL));
    while(1)
    {
        printf("————————————————————————————————————\n");
        printf("main >\n");
        printf("————————————————————————————————————\n");
        printf("Welcome to the You Should Bet on Me!!\n");
        printf("[ A ]: Start.\n[ Q ]: Quit\n");
        printf("————————————————————————————————————\n");
        char option[16];
        scanf("%s",option);
        switch (option[0])
        {
            case 'A':gameprocess();break;
            case 'a':gameprocess();break;
            case 'Q':return 0;
            case 'q':return 0;
        }
    }
    return 0;
}
void gameprocess()
{
    while(1)
    {
        printf("————————————————————————————————————\n");
        printf("main > start >\n");
        printf("————————————————————————————————————\n");
        printf("Hello! Which one would you like to start?\n");
        printf("[ A ]: Start\n[ H ]: Help me,Im rookie.\n[ B ]: Back\n");
        printf("————————————————————————————————————\n");
        char option[16];
        scanf("%s",option);
        switch (option[0])
        {
            case 'H':help();break;
            case 'h':help();break;
            case 'B':return;
            case 'b':return;
            case 'A':gameprogram();break;
            case 'a':gameprogram();break;
        }
    }
    
}
void help()
{
    while(1)
    {
        printf("————————————————————————————————————\n");
        printf("main > start > help\n");
        printf("————————————————————————————————————\n");
        printf("每人初始一千点数\n");
        printf("每回合开始时，给出“胜率区间”A%%到B%%\n");
        printf("玩家可根据胜率区间，进行策略性的投入点数\n");
        printf("双方输出点数,不得少于10点，不得超过自身剩余点数\n");
        printf("系统将输出“最终胜率”和随机数判定胜负结果。判胜负后计入比分\n");
        printf("若玩家胜利：玩家输出点数返还，并取得((对方输出点数)与(自身输出点数的百分比*对方总点数))的较大值，同时对方扣除该值。\n");
        printf("点数先耗尽（小于10）失败。若10回合未判负，则游戏结束：按剩余点数判胜负。若点数相等，则按照比分判负/平局。\n");
        printf("[ A ]: Start\n[ B ]: Back\n");
        printf("————————————————————————————————————\n");
        char option[16];
        scanf("%s",option);
        switch (option[0])
        {
            case 'B':return;
            case 'b':return;
            case 'A':gameprogram();break;
            case 'a':gameprogram();break;
        }
    }
    
}
void gameprogram()
{
    int round=1;
    int scop=0;
    int scoe=0;
    printf("————————————————————————————————————\n");
    printf("请选择初始点数：\n");
    printf("[ 1 ]: 500\n[ 2 ]: 1000\n[ 3 ]: 5000\n[ 4 ]: 10000\n");
    printf("————————————————————————————————————\n");
    char option[16];
    scanf("%s",option);
    int pointp = 5000;
    int pointe = 5000;
    switch (option[0])
    {
        case '1':pointp = 500; pointe = 500; break;
        case '2':pointp = 1000; pointe = 1000; break;
        case '3':pointp = 5000; pointe = 5000; break;
        case '4':pointp = 10000; pointe = 10000; break;
    }
    
    
    while(round<=10)
    {
        printf("————————————————————————————————————————————————————————————————————————\n");
        printf("You Should Bet on Me!                                      Processing...\n");
        
        int num=rand()%(13)+1;
        randomsentens(num);
        printf("————————————————————————————————————————————————————————————————————————\n");
        printf("Round:  %d                               Score:  Player %d — %d Enemy\n",round,scop,scoe); 
        printf("\n");
        int B=100;
        int A=0;
        while(B-A>75)
        {
            do{
                A=rand()%99+1;
                B=rand()%99+1;
            }while(A==B);
        
            if(A>B)
            {
                int temp=B;
                B=A;
                A=temp;
            }
        }
        int a=A/2;int b=B/2;int shengyu=50-b;int qujian=b-a;
        
        printf("           ");
        for(int i=1;i<=a;i++)
        {
            printf(LV"█"END);
        }
        for(int i=1;i<=qujian;i++)
        {
            printf(HUANG"█"END);
        }
        for(int i=1;i<=shengyu;i++)
        {
            printf(HONG"█"END);
        }
        printf("\n");
        //printf("           █░█░█░█░█░█░█░█░█░█░█░█░█░█░█░█░█░█░█░█░█░█░█░█░█░\n");
        int a_len=(A>=10)? 5:4;
        if(qujian>a_len+1)//判断百分诉一行能不能装下
        {
            printf("           ");
            for(int i=1;i<=a;i++)
            {
                printf(" ");
            }
            printf("^ %d%%",A);
            for(int i=1;i<=qujian-a_len;i++)
            {
                printf(" ");
            }
            printf("^ %d%%\n",B);
        }
        else
        {
            printf("           ");
            for(int i=1;i<=a;i++)
            {
                printf(" ");
            }
            printf("^ %d%%\n",A);
            printf("           ");
            for(int i=1;i<=a;i++)
            {
                printf(" ");
            }
            for(int i=1;i<=qujian;i++)
            {
                printf(" ");
            }
            printf("^ %d%%\n",B);
        }
        
        printf("\n敌方剩余点数：%d\n",pointe);
        printf("我方剩余点数：%d\n",pointp);
        printf("————————————————————————————————————————————————————————————————————————\n");
        printf("请输入你要投入的点数：");
        //考虑投入点数。此处设置人机的算法
        int input_p;
        scanf("%d",&input_p);
        while(input_p>pointp||input_p<10)
        {
            printf("输入不合法。数量不得超过自身点数且不得小于10。请重新输入：");
            scanf("%d",&input_p);
        }
        // 报告对方投入 / AI投入
        int input_e;
        // do{
        //     input_e=rand()%(pointe+1)+1;//简易算法
        // }while(input_e<10);
        int middle = (A + B) / 2;
        int pyc = (B - A) / 2;
        input_e = ai_input_calculate(middle, pyc, pointe);
        printf("\n");
        printf("对方投入：%d\n", input_e);
        printf("————————————————————————————————————————————————————————————————————————\n");
        printf("等待中");fflush(stdout); delay_ms(250);
        printf(".");fflush(stdout); delay_ms(250);
        printf(".");fflush(stdout); delay_ms(250);
        printf(".");fflush(stdout); delay_ms(250);
        printf("\n");

        

        int ccc=rand()%(B-A+1)+A;
        printf("最终判胜率为：%d%%\n",ccc);
        printf("最终随机点落在");fflush(stdout); delay_ms(250);
        printf(".");fflush(stdout); delay_ms(250);
        printf(".");fflush(stdout); delay_ms(250);
        printf(".");fflush(stdout); delay_ms(250);
        printf(".");fflush(stdout); delay_ms(250);
        printf(".");fflush(stdout); delay_ms(250);
        printf(".");fflush(stdout); delay_ms(250);
        int target=rand()%101;
        
        char ppex;
        char eeex;
        int changepoint;
        if(target<=ccc)
        {
            printf("  "LV"%d\n"END,target);fflush(stdout); delay_ms(2000);
            printf("         ———— you WIN! ————\n");
            scop++;
            changepoint=((input_e)>(pointe*input_p/pointp))?(input_e):(pointe*input_p/pointp);
            pointp+=changepoint;ppex='+';
            pointe-=changepoint;eeex='-';
        }
        else
        {
            printf("  "HONG"%d\n"END,target);fflush(stdout); delay_ms(2000);
            printf("         ———— you lose ————\n");
            scoe++;
            changepoint=((input_p)>(pointp*input_e/pointe))?(input_p):(pointp*input_e/pointe);
            pointe+=changepoint;eeex='+';
            pointp-=changepoint;ppex='-';
        }
        fflush(stdout); delay_ms(1000);
        printf("Round %d Result:   Score: Player %d — %d Enemy\n",round,scop,scoe);
        //printf("Points change:\n\n");
        printf("\n敌方：%c %d\n",eeex,changepoint);
        printf("我方：%c %d\n",ppex,changepoint);
        
        fflush(stdout); delay_ms(3000);
        if(pointe<10||pointp<10)
        {
            break;
        }
        // int a=0;
        // scanf("%d",&a);
        if(round<10)
        {
            round++;
        }
        else
        {
            break;
        }
    }
    printf("————————————————————————————————————————————————————————————————————————\n");
    printf("                          —— GAME OVER ——\n");
    printf("Total Round: %d                              Score: Player %d — %d Enemy\n",round,scop,scoe);
    printf("Final Points:\n\n敌方：%d\n我方：%d\n",pointe,pointp);
    if(pointp>pointe)
    {
        printf("                          —— YOU WIN!!! ——\n");
    }
    else if(pointp<pointe)
    {
        printf("                          —— YOU LOST! ——\n");
    }
    else
    {
        if(scop>scoe)
        {
            printf("                          —— YOU WIN!!! ——\n");
        }
        else if(scop<scoe)
        {
            printf("                          —— YOU LOST! ——\n");
        }
        else
        {
            printf("                          —— Peace! ——\n");
        }
    }
    fflush(stdout); delay_ms(2500);
}
void randomsentens(int a)
{
    switch(a)
    {
        case 1: printf("有志者事竟成。\n");break;
        case 2: printf("Where is a will,there is a way.\n");break;
        case 3: printf("在别人贪婪时恐惧，在别人恐惧时贪婪。  ————巴菲特\n");break;
        case 4: printf("Be fearful when others are greedy, and be greedy when others are fearful. ——Warren Buffett\n");break;
        case 5: printf("我们决不投降。 ————丘吉尔\n");break;
        case 6: printf("We Shall Never Surrender!  ——Winston Churchill\n");break;
        case 7: printf("Never, ever, ever, ever, ever, ever, ever give up.  ——Winston Churchill\n");break;
        case 8: printf("永远、永远、永远、永远、永远、永远、永远不要放弃。  ————丘吉尔\n");break;
        case 9: printf("It always seems impossible until it’s done.  ——Nelson Mandela\n");break;
        case 10: printf("在事情未成功之前，一切总看似不可能。  ————曼德拉\n");break;
        case 11: printf("坚持非常重要。除非被迫放弃，否则你不应该放弃。  ————埃隆·马斯克\n");break;
        case 12: printf("I can accept failure, but I cannot accept not trying.  ——Kobe Bryant\n");break;
        case 13: printf("我能接受失败，但无法接受放弃。 ——科比·布莱恩特\n");break;
    }
}
int ai_input_calculate(int mid,int pyc,int sheng)
{
    int ran=rand()%(100)+1;
    int o = sheng - 20;  // 100% - 20
    int a=sheng*80/100; //80%
    int b=sheng/2;      //50%
    int c=sheng*30/100; //30%
    int d=sheng*10/100; //10%
if(sheng>100)
{
    if(mid>=0&&mid<=10)
    {
        if(ran<=8)
        {
            return sheng;
        } else if (ran > 8 && ran <= 78) {
            return rand()%(o-a+1)+a;
        } else if (ran <= 93) {
            return rand()%(a-b+1)+b;
        } else {
            return rand() % (b - c + 1) + c;
        }
    }
    else if(mid>90&&mid<=100)
    {
        if(ran<=85)
        {
            return 10;
        } else if (ran <= 95) {
            return rand() % (c - d + 1) + d;
        } else {
            return rand() % (b - c + 1) + c;
        }
    }
    else if(mid>10&&mid<=25)
    {
        if(pyc<=10)
        {
            if(ran<=5)
            {
                return sheng;
            } else if (ran <= 45) {
                return rand()%(o-a+1)+a;
            } else if (ran <= 85) {
                return rand()%(a-b+1)+b;
            } else if (ran <= 97) {
                return rand()%(b-c+1)+c;
            } else {
                return rand()%(c-d+1)+d;
            }
        }
        else if(pyc<=20)
        {
            if(ran<=4)
            {
                return sheng;
            } else if (ran <= 39) {
                return rand()%(o-a+1)+a;
            } else if (ran <= 76) {
                return rand()%(a-b+1)+b;
            } else if (ran <= 91) {
                return rand()%(b-c+1)+c;
            } else if (ran <= 98) {
                return rand()%(c-d+1)+d;
            } else {
                return 10;
            }
        }
        else if(pyc<=25)
        {
            if(ran<=3)
            {
                return sheng;
            } else if (ran <= 38) {
                return rand()%(o-a+1)+a;
            } else if (ran <= 73) {
                return rand()%(a-b+1)+b;
            } else if (ran <= 88) {
                return rand()%(b-c+1)+c;
            } else if (ran <= 98) {
                return rand() % (c - d + 1) + d;
            } else {
                return 10;
            }
        }

    } else if (mid > 75 && mid <= 90) {
        if (pyc <= 10) {
            if (ran <= 5) {
                return rand() % (a - b + 1) + b;
            } else if (ran <= 17) {
                return rand() % (b - c + 1) + c;
            } else if (ran <= 35) {
                return rand() % (c - d + 1) + d;
            } else {
                return 10;
            }
        } else if (pyc <= 20) {
            if (ran <= 5) {
                return rand() % (a - b + 1) + b;
            } else if (ran <= 20) {
                return rand() % (b - c + 1) + c;
            } else if (ran <= 55) {
                return rand() % (c - d + 1) + d;
            } else {
                return 10;
            }
        } else if (pyc <= 25) {
            if (ran <= 10) {
                return rand() % (a - b + 1) + b;
            } else if (ran <= 30) {
                return rand() % (b - c + 1) + c;
            } else if (ran <= 70) {
                return rand() % (c - d + 1) + d;
            } else {
                return 10;
            }
        }
    } else if (mid > 25 && mid <= 40) {
        if (pyc <= 10) {
            if (ran <= 1) {
                return sheng;
            } else if (ran <= 21) {
                return rand() % (o - a + 1) + a;
            } else if (ran <= 51) {
                return rand() % (a - b + 1) + b;
            } else if (ran <= 81) {
                return rand() % (b - c + 1) + c;
            } else if (ran <= 98) {
                    return rand() % (c - d + 1) + d;
            } else {
                return 10;
            }
        } else if (pyc <= 30) {
            if (ran <= 27) {
                return rand() % (o - a + 1) + a;
            } else if (ran <= 53) {
                return rand() % (a - b + 1) + b;
            } else if (ran <= 77) {
                return rand() % (b - c + 1) + c;
            } else if (ran <= 98) {
                    return rand() % (c - d + 1) + d;
            } else {
                return 10;
            }
        } else if (pyc <= 40) {
            if (ran <= 25) {
                return rand() % (o - a + 1) + a;
            } else if (ran <= 50) {
                return rand() % (a - b + 1) + b;
            } else if (ran <= 75) {
                return rand() % (b - c + 1) + c;
            } else if (ran <= 97) {
                    return rand() % (c - d + 1) + d;
            } else {
                return 10;
            }
        }
    } else if (mid > 60 && mid <= 75) {
        if (pyc <= 10) {
            if (ran <= 3) {
                return rand() % (o - a + 1) + a;
            } else if (ran <= 15) {
                return rand() % (a - b + 1) + b;
            } else if (ran <= 35) {
                return rand() % (b - c + 1) + c;
            } else if (ran <= 60) {
                    return rand() % (c - d + 1) + d;
            } else {
                return 10;
            }
        } else if (pyc <= 30) {
            if (ran <= 3) {
                return rand() % (o - a + 1) + a;
            } else if (ran <= 16) {
                return rand() % (a - b + 1) + b;
            } else if (ran <= 38) {
                return rand() % (b - c + 1) + c;
            } else if (ran <= 65) {
                    return rand() % (c - d + 1) + d;
            } else {
                return 10;
            }
        } else if (pyc <= 40) {
            if (ran <= 3) {
                return rand() % (o - a + 1) + a;
            } else if (ran <= 17) {
                return rand() % (a - b + 1) + b;
            } else if (ran <= 42) {
                return rand() % (b - c + 1) + c;
            } else if (ran <= 70) {
                    return rand() % (c - d + 1) + d;
            } else {
                return 10;
            }
        }
    } else if (mid > 40 && mid <= 50) {
        if (pyc <= 10) {
            if (ran <= 25) {
                return rand() % (o - a + 1) + a;
            } else if (ran <= 53) {
                return rand() % (a - b + 1) + b;
            } else if (ran <= 80) {
                return rand() % (b - c + 1) + c;
            } else {
                    return rand() % (c - d + 1) + d;
            }
        } else if (pyc <= 40) {
            if (ran <= 25) {
                return rand() % (o - a + 1) + a;
            } else if (ran <= 51) {
                return rand() % (a - b + 1) + b;
            } else if (ran <= 77) {
                return rand() % (b - c + 1) + c;
            } else {
                    return rand() % (c - d + 1) + d;
            }
        } else {
            return rand() % sheng + 1;
        }
    } else {
        if (pyc <= 10) {
            if (ran <= 25) {
                return rand() % (o - a + 1) + a;
            } else if (ran <= 51) {
                return rand() % (a - b + 1) + b;
            } else if (ran <= 77) {
                return rand() % (b - c + 1) + c;
            } else {
                    return rand() % (c - d + 1) + d;
            }
        } else if (pyc <= 40) {
            if (ran <= 25) {
                return rand() % (o - a + 1) + a;
            } else if (ran <= 53) {
                return rand() % (a - b + 1) + b;
            } else if (ran <= 80) {
                return rand() % (b - c + 1) + c;
            } else {
                    return rand() % (c - d + 1) + d;
            }
        }
    }
} else {
    if(sheng<20)
    {
        return sheng;
    }
    else if(sheng<=50)
    {
        if(mid<=30)
        {
            if(ran<=90)
            {
                return sheng;
            }else{
                return (sheng - 10);
            }
        }
        else if(mid<=50)
        {
            if (ran <= 40)
            {
                return sheng;
            }else if(ran<=85)
            {
                return (sheng - 10);
            }else
            {
                return 10;
            }
        }
        else
        {
            if (ran <= 10) 
            {
                return sheng;
            }else if(ran<=90)
            {
                return 10;
            }else
            {
                return (sheng-10);
            }
        }
    }
    else
    {
        if(mid<=30)
        {
            if (ran <= 15) {
                return sheng;
            } else if (ran <= 75) {
                return (sheng - 20);
            } else if (ran <= 90)
            {
                return (sheng - 10);
            }
            else {
                return 10;
            }
        }else if(mid<=50){
            if (ran <= 5) {
                return sheng;
            } else if (ran <= 40) {
                return (sheng - 20);
            } else if (ran <= 85) {
                return (sheng - 10);
            } else {
                return 10;
            }
        } else {
            if (ran <= 1) {
                return sheng;
            } else if (ran <= 11) {
                return (sheng - 20);
            } else if (ran <= 20) {
                return (sheng - 10);
            } else {
                return 10;
            }
        }
    }
}
}