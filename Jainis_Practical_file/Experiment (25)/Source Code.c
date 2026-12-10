#include <stdio.h>
#define R 2
#define C 3
int main(void)
{
    int A[R][C] = {{1, 2, 3}, {4, 5, 6}};
    int T[C][R];
    int i, j;
    for (i = 0; i < R; i++)
        for (j = 0; j < C; j++)
            T[j][i] = A[i][j];
    printf("Original matrix (%dx%d):\n", R, C);
    for (i = 0; i < R; i++) {
        for (j = 0; j < C; j++)
            printf("%4d", A[i][j]);
        printf("\n");
    }
    printf("Transpose (%dx%d):\n", C, R);
    for (i = 0; i < C; i++) {
        for (j = 0; j < R; j++)
            printf("%4d", T[i][j]);
        printf("\n");
    }
    return 0;
}
