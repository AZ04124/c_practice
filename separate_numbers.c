#include <stdio.h>
#include <math.h>
int main()
{
    int x;
    int cnt = 0;
    int t;

    scanf("%d", &x);
    t=x;
    do
    {
        t /= 10;
        cnt++;
    } while (t > 0);
    printf("cnt=%d\n", cnt);
    int mask = pow(10, cnt - 1);
    do
    {
        int d = x / mask;
        printf("%d", d);
        if (mask > 9)
        {
            printf(" ");
        }
        x %= mask;
        mask /= 10;
    } while (mask > 0);
    printf("\n");
    return 0;
}