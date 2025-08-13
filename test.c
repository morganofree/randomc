#include <stdio.h>      // printf 的头文件
#include <stdlib.h>     // rand, srand 用的
#include <time.h>       // time() 用来搞 srand 的种子

// 第一次写这种随机数的程序，加油吧我！（希望不要报错）

int main() {
    // 用当前时间作为种子，保证每次运行结果不一样
    srand((unsigned int)time(NULL));  // 如果不加这个，rand() 每次运行都一样，真神奇。。。

    printf("你好，欢迎进入我的第一个随机数小程序！\n\n");

    int i;
    for (i = 0; i < 5; i++) {
        int num = rand() % 100;  // 取 0 到 99 之间的随机数
        printf("第 %d 个随机数是：%d\n", i + 1, num);
    }

    printf("\n运行完啦，感觉 C 语言有点意思了 😎\n");

    return 0;
}
