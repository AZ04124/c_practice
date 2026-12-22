#include <stdio.h>
int main(){
    int n;
    double dividend = 2;
    double divisor = 1;
    int i;
    double t;
    double sum = 0.0;

    scanf("%d",&n);

    for (i = 1; i <= n; i++)
    {
        sum += dividend/divisor;
        t = dividend;
        dividend = dividend + divisor;
        divisor = t;

    }
    
    printf("=%.2f\n",sum);

    return 0;
}
