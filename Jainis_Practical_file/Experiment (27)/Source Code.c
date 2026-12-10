#include <stdio.h>
struct Distance {
    int   feet;
    float inches;};
struct Distance add(struct Distance d1, struct Distance d2)
{
    struct Distance sum;
    int carry;
    sum.feet   = d1.feet + d2.feet;
    sum.inches = d1.inches + d2.inches;
    carry = (int)(sum.inches / 12);     /* extra feet from inches */
    sum.feet   += carry;
    sum.inches -= carry * 12;
    return sum;
}
int main(void)
{
    struct Distance d1, d2, total;
    printf("Enter first distance (feet inches): ");
    scanf("%d %f", &d1.feet, &d1.inches);
    printf("Enter second distance (feet inches): ");
    scanf("%d %f", &d2.feet, &d2.inches);
    total = add(d1, d2);
    printf("Total distance = %d feet %.2f inches\n", total.feet, total.inches);
    return 0;}
