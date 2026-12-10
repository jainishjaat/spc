#include <stdio.h>
#define R1 2
#define C1 3
#define R2 3
#define C2 2
int main(void)
{
    int A[R1][C1] = {{1, 2, 3}, {4, 5, 6}};
    int B[R2][C2] = {{7, 8}, {9, 10}, {11, 12}};
    int P[R1][C2] = {{0}};
    int i, j, k;
    for (i = 0; i < R1; i++)
        for (j = 0; j < C2; j++)
            for (k = 0; k < C1; k++)
                P[i][j] += A[i][k] * B[k][j];
    printf("Product matrix (%dx%d):\n", R1, C2);
    for (i = 0; i < R1; i++) {
        for (j = 0; j < C2; j++)
            printf("%5d", P[i][j]);
        printf("\n");
    }
    return 0;
}
