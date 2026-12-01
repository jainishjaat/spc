#include <stdio.h>
int main()
{
    int n, i, num;
    float sum = 0, avg;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        scanf("%d", &num);
        sum = sum + num;
    }

    avg = sum / n;

    printf("%.2f", avg);
    return 0;
}
