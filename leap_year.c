#include <stdio.h>
#include "console_utf8.h"

static int is_leap(int year)   
{
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int main(void)
{
    int year;

    console_init();            

    while (1)                  
    {
        printf("请输入年份（输入 0 退出）：");

        if (scanf("%d", &year) != 1)   
        {
            int c = getchar();
            if (c == EOF)
                break;                 
            while (c != '\n' && c != EOF)
                c = getchar();         
            printf("输入无效，请输入一个整数年份。\n\n");
            continue;
        }

        if (year == 0)                 
        {
            printf("再见。\n");
            break;
        }

        if (year < 0)                 
        {
            printf("年份不能是负数，请重新输入。\n\n");
            continue;
        }

        if (is_leap(year))
            printf("%d 是闰年。\n\n", year);
        else
            printf("%d 不是闰年。\n\n", year);
    }

    return 0;
}