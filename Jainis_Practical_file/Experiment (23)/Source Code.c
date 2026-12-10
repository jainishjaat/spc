#include <stdio.h>
int main(void)
{
    int arr[] = {4, 2, 7, 2, 9, 4, 4, 1};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i, j;
    printf("Array: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
    printf("Duplicates: ");
    for (i = 0; i < n; i++) {
        int seenBefore = 0, seenAfter = 0;
        for (j = 0; j < i; j++)
            if (arr[j] == arr[i]) seenBefore = 1;
        for (j = i + 1; j < n; j++)
            if (arr[j] == arr[i]) seenAfter = 1;
        if (seenAfter && !seenBefore)   /* print only first occurrence */
            printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
