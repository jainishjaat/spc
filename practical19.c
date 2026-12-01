#include <stdio.h>
int main()
{
    int n, i, j, num = 1;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        if(i % 2 != 0)
        {
            for(j = 1; j <= i; j++)
                printf("%d ", num++);
        }
        else
        {
            int temp = num + i - 1;

            for(j = 1; j <= i; j++)
                printf("%d ", temp--);

            num = num + i;
        }

        printf("\n");
    }

    return 0;
}
