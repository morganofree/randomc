#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// 用函数封装各种随机相关的小功能
// 注释尽量中文化，模仿初学者学习笔记风格 😄

// 初始化随机种子函数
void initRandomSeed() {
    // 用当前时间作为种子，这样每次运行的结果都不同
    srand((unsigned int)time(NULL));
}

// 生成 [min, max] 区间的随机整数
int getRandomInt(int min, int max) {
    return rand() % (max - min + 1) + min;
}

// 生成 [0, 1) 的随机浮点数
double getRandomFloat() {
    return (double)rand() / (RAND_MAX + 1.0);  // 防止除 0
}

// 模拟掷骰子
void rollDice() {
    int dice = getRandomInt(1, 6);
    printf("🎲 掷骰子的结果是：%d\n", dice);
}

// 模拟抽奖：从数组中随机选出一个幸运观众
void luckyDraw() {
    const char *names[] = {"张三", "李四", "王五", "赵六", "周七"};
    int len = sizeof(names) / sizeof(names[0]);
    int index = getRandomInt(0, len - 1);
    printf("🎉 恭喜 %s 被抽中！\n", names[index]);
}

// 猜数字游戏：用户猜一个随机生成的数字
void guessTheNumber() {
    int answer = getRandomInt(1, 100);
    int guess;
    int attempts = 0;

    printf("🔢 欢迎进入猜数字游戏！（1 到 100）\n");

    while (1) {
        printf("请输入你的猜测：");
        scanf("%d", &guess);
        attempts++;

        if (guess > answer) {
            printf("太大啦！再试试~\n");
        } else if (guess < answer) {
            printf("太小啦！加油！\n");
        } else {
            printf("🎯 猜对啦！你一共猜了 %d 次。\n", attempts);
            break;
        }
    }
}

// 主程序入口
int main() {
    initRandomSeed();  // 初始化种子，必须第一步做

    printf("👋 你好！欢迎来到我的随机函数小练习程序！\n\n");

    // 生成一些随机整数
    printf("📌 生成几个随机整数（10 到 50）：\n");
    for (int i = 0; i < 5; i++) {
        int num = getRandomInt(10, 50);
        printf("第 %d 个：%d\n", i + 1, num);
    }

    printf("\n📌 生成一些随机浮点数（0 到 1 之间）：\n");
    for (int i = 0; i < 5; i++) {
        double f = getRandomFloat();
        printf("第 %d 个：%.4f\n", i + 1, f);
    }

    printf("\n📌 掷三个骰子：\n");
    for (int i = 0; i < 3; i++) {
        rollDice();
    }

    printf("\n📌 抽奖时间：\n");
    luckyDraw();

    printf("\n📌 现在开始玩一个小游戏吧：猜数字！\n\n");
    guessTheNumber();

    printf("\n程序结束啦，谢谢体验！C语言真是太神奇
