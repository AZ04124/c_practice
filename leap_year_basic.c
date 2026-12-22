#include <stdio.h>
int main()
{
    int year;
    while (1)
    {
        printf("请输入一个年份来判断其是否为闰年\n(你可以输入-1来停止程序)\n");
        scanf("%d", &year);
        if (year == -1)
        {
            break;
        }
        
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        {
            printf("此年份为闰年\n\n");
        }
        else
        {
            printf("此年份不为闰年\n\n");
        }
    }
    return 0;
}