#include <stdio.h>

int main()
{
    int n, rem, count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    int temp = n;

    if(temp == 0)
        count = 1;

    while(temp != 0)
    {
        rem = temp % 10;
        reverse = reverse * 10 + rem;
        count++;
        temp = temp / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse = %d", reverse);

    return 0;
}
