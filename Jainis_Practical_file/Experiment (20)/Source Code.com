#include <stdio.h>
long long factorial(int n)
{
   long long f = 1;
    int i;
    for (i = 2; i <= n; i++)
        f *= i;
    return f;
}
int isPrime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}
void swap(int *a, int *b)          /* call by reference */
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main(void)
{
    int n, x = 10, y = 20;
    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    printf("%d! = %lld\n", n, factorial(n));
    printf("Enter a number to check prime: ");
    scanf("%d", &n);
    printf("%d is %s\n", n, isPrime(n) ? "prime" : "not prime");
    printf("Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap : x = %d, y = %d\n", x, y);
    return 0;
}
