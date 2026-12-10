Program:
#include <stdio.h>
int main(void)
{
    int i, n, sum = 0, a = 0, b = 1, c;
    /* (a) first 10 Fibonacci numbers */
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    printf("\n");
    /* (b) sum of even numbers up to N */
    printf("(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers up to %d = %d\n", n, sum);
    /* (c) break, continue and goto */
    printf("(c) Numbers 1 to 10, skipping 5 and stopping at 8:\n");
    for (i = 1; i <= 10; i++) {
        if (i == 5)
            continue;               /* skip 5 */
        if (i == 8)
            break;                  /* stop the loop */
        printf("%d ", i);
    }
    printf("\n");
    i = 1;
loop_start:
    if (i <= 3) {
        printf("goto iteration %d\n", i);
        i++;
        goto loop_start;
    }
    return 0;
}
