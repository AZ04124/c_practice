#include <stdio.h>
int main()
{

    int i, j;
    int n;
    i = 1;

    scanf("%d", &n);

    while (i <= n)
    {
        j = 1;
        while (j <= i)
        {
            printf("%d*%d=%d", i, j, i * j);

            if (i * j < 10)
            {
                printf("   ");
            }
            else
            {
                printf("  ");
            }
            j++;
        }
        i++;
        printf("\n");
    }

    return 0;
}