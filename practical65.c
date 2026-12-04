#include <stdio.h>

int main()
{
    int a, b, c, max;
    float x;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum = %d\n", max);

    x = (float)a / 2;
    printf("Type casting int to float = %.2f\n", x);

    printf("Character = %c\n", ch);
    printf("Character ASCII value = %d\n", (int)ch);

    return 0;
}
