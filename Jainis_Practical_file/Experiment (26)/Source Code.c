#include <stdio.h>
#define N 3
struct Student {
    int   roll;
    char  name[30];
    float marks;
};
int main(void)
{
    struct Student s[N];
    int i;
    for (i = 0; i < N; i++) {
        printf("Enter roll no, name and marks of student %d: ", i + 1);
        scanf("%d %29s %f", &s[i].roll, s[i].name, &s[i].marks);
    }
    printf("\n%-8s %-15s %s\n", "Roll", "Name", "Marks");
    for (i = 0; i < N; i++)
        printf("%-8d %-15s %.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
