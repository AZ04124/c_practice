#include<stdio.h>
int main()
{

    int dividend;
    int divisor;
    int t;

    scanf("%d/%d",&dividend,&divisor);

    int a = dividend;
    int b = divisor; 
    while(b > 0){
      t = a % b;
      a = b;
      b = t;
    }
    printf("%d/%d\n",dividend/a, divisor/a);

}

//辗转相除法
// a  b  t
// 18 12 6
// 12 6  0
// 6  0  F 