#include <stdio.h>
#include "console_utf8.h"
int main(int argc, char const *argv[])
{
    int a,b;

    console_init();

    printf("请输入两个整数：");
    scanf("%d %d",&a,&b);
    printf("%d+%d=%d\n",a,b,a+b);
    getchar();
    return 0;
}
    