#include <stdio.h>
int main(void)
{

    int i;
    int n;
    int sum1 = 0;
    int sum2 = 0;

    printf("plz enter a number: ");
    if (scanf("%d", &n) != 1)
    {
        printf("plz enter a positive integer");
        return 1;
    }

    for (i = 0; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            sum1 += i;
        }
        else
        {
            sum2 += i;
        }
    }
    printf("Even numbers sum is: %d\n", sum1);
    printf("Odd numbers sum is: %d\n", sum2);
    printf("the total sum is %d\n", sum1 + sum2);
    return 0;
}