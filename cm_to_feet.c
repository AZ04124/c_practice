#include <stdio.h>
#include "console_utf8.h"

int main(void)
{
    double cm;
    double t_inches,inches;
    int feet;

    console_init();

    printf("请输入厘米数：");
    if(scanf("%lf",&cm)!=1||cm<0){
        return 1;
    }
    t_inches=cm/2.54;
    feet=(int)(t_inches/12);
    inches=t_inches-feet*12.0;

    printf("%.2f厘米=%d英尺%.2f英寸\n",cm,feet,inches);
    return 0;
}