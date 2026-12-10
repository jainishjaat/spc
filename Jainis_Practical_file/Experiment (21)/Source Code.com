#include <stdio.h>
int shared = 100;                  /* global variable */
void demo(void)
{
    auto int a = 1;                /* automatic: recreated on every call */
    static int s = 1;              /* static: keeps its value between calls */
    register int r = 5;            /* register: request to use a CPU register */
    a++;
    s++;
    printf("auto a = %d, static s = %d, register r = %d\n", a, s, r);
}
int main(void)
{
    extern int shared;             /* extern: refers to the global variable */
    int i;
    for (i = 1; i <= 3; i++)
        demo();
    printf("extern shared = %d\n", shared);
    return 0;
}
