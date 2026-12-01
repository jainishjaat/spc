#include <stdio.h>
int main()
{
    int m1, m2, m3, total;
    float percentage;

    scanf("%d %d %d", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    percentage = total / 3.0;

    printf("Total = %d\n", total);
    printf("Percentage = %.2f\n", percentage);

    if(percentage >= 90)
        printf("Grade A");
    else if(percentage >= 75)
        printf("Grade B");
    else if(percentage >= 50)
        printf("Grade C");
    else
        printf("Fail");

    return 0;
}
