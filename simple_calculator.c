#include <stdio.h>
#include "console_utf8.h"

int main(void)
{

    double a, b;
    char op;

    console_init();

    while (1)
    {
        printf("请输入算式,输入q退出:\n");

        if (scanf("%lf %c %lf", &a, &op, &b) != 3)
        {
            int c = getchar();

            if (c == 'q' || c == 'Q')
            {
                break;
            }

            else
            {
                while (c != '\n' && c != EOF)
                {
                    c = getchar();
                }

                printf("你输入的格式错误，请按照'数字 运算符 数字'的格式输入。\n");
                continue;
            }
        }

        switch (op)
        {
        case '+':
            printf("%g+%g=%g\n", a, b, a + b);
            break;
        case '-':
            printf("%g-%g=%g\n", a, b, a - b);
            break;
        case '/':
            if (b == 0.0)
            {
                printf("除数不能为零\n");
            }
            else
            {
                printf("%g/%g=%g\n", a, b, a / b);
            }
            break;
        case '*':
            printf("%g*%g=%g\n", a, b, a * b);
            break;

        default:
            printf("你的输入有误，请重新输入\n");
            break;
        }
    }

    return 0;
}
