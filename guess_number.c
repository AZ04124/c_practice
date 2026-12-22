#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "console_utf8.h"

int main(void)
{
    srand((unsigned)time(NULL));
    int secret = rand() % 100 + 1;
    int guess, tries = 0;

    console_init();

    printf("程序生成了一个1-100之间的随机数，请你将它猜出来\n");
    while (1)
    {
        printf("请输入你的猜测：");
        if (scanf("%d", &guess) != 1 || guess > 100 || guess <= 0 )
        {
            printf("请输入正确的数字\n");
            while (getchar() != '\n')
                ;
            continue;
        }
        tries++;

        if (guess < secret)
        {
            printf("小了\n");
        }
        else if (guess > secret)
        {
            printf("大了\n");
        }
        else if (guess == secret)
        {
            printf("猜测正确，答案是%d,你一共猜了%d次", secret, tries);
            break;
        }
    }

    return 0;
}