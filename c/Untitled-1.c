#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h>

void game(int difficulty);  
int getDifficulty();       

int main() {
    char choice;
    srand((unsigned int)time(NULL));

    printf("===== 猜数字游戏 =====\n");
    do {
        int level = getDifficulty(); 
        game(level);                  
		printf("\n是否继续游戏？(Y/N)：");
        scanf(" %c", &choice);
        choice = toupper(choice);
    } while (choice == 'Y');

    printf("游戏结束，感谢游玩！\n");
    return 0;
}
int getDifficulty() {
    int level;
    printf("\n请选择难度：\n");
    printf("1. 简单（1-50，最多10次机会）\n");
    printf("2. 中等（1-100，最多7次机会）\n");
    printf("3. 困难（1-200，最多5次机会）\n");
    printf("请输入难度编号：");
    while (scanf("%d", &level) != 1 || level < 1 || level > 3) {
        while (getchar() != '\n');
        printf("输入错误，请输入1-3的数字：");
    }
    return level;
}
void game(int difficulty) {
    int maxNum, maxChance;
    switch (difficulty) {
        case 1:
            maxNum = 50;
            maxChance = 10;
            break;
        case 2:
            maxNum = 100;
            maxChance = 7;
            break;
        case 3:
            maxNum = 200;
            maxChance = 5;
            break;
        default:
            maxNum = 100;
            maxChance = 7;
    }
    int target = rand() % maxNum + 1;
    int guess, chance = 0;

    printf("\n游戏开始！数字范围是1-%d，你有%d次猜测机会\n", maxNum, maxChance);
    while (chance < maxChance) {
        printf("请输入你的猜测：");
        while (scanf("%d", &guess) != 1) {
            while (getchar() != '\n');
            printf("输入错误，请输入数字：");
        }
        chance++;

        if (guess > target) {
            printf("猜大了！你还剩%d次机会\n", maxChance - chance);
        } else if (guess < target) {
            printf("猜小了！你还剩%d次机会\n", maxChance - chance);
        } else {
            printf("恭喜你，第%d次猜测就猜对了！答案是%d\n", chance, target);
            return;
        }
    }

    printf("很遗憾，你用完了所有机会，正确答案是%d\n", target);
}
##