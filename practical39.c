#include <stdio.h>

int main()
{
    int start, end, n, temp, sum, rem;

    scanf("%d %d", &start, &end);

    for(int i = start; i <= end; i++)
    {
        n = i;

        while(n != 1 && n != 4)
        {
            sum = 0;
            temp = n;

            while(temp > 0)
            {
                rem = temp % 10;
                sum = sum + rem * rem;
                temp = temp / 10;
            }

            n = sum;
        }

        if(n == 1)
            printf("%d ", i);
    }

    return 0;
}
