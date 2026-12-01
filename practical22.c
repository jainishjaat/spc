#include <stdio.h>
int main()
{
    int a[100], n, k, i, temp[100];

    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &k);

    k = k % n;

    for(i = 0; i < n; i++)
        temp[i] = a[(i+k)%n];

    for(i = 0; i < n; i++)
        printf("%d ", temp[i]);

    return 0;
}
