#include <stdio.h>
#define N      5
#define MONTHS 3
struct Employee {
    int   id;
    char  name[30];
    float salary[MONTHS];};
int main(void)
{struct Employee emp[N];        /* array of structures */
    int i, m;
    float total;
    for (i = 0; i < N; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("  ID: ");
        scanf("%d", &emp[i].id);
        printf("  Name: ");
        scanf("%29s", emp[i].name);
        for (m = 0; m < MONTHS; m++) {
            printf("  Salary for month %d: ", m + 1);
            scanf("%f", &emp[i].salary[m]); } }
    printf("\n%-5s %-15s %s\n", "ID", "Name", "Average Salary");
    for (i = 0; i < N; i++) {
        total = 0;
        for (m = 0; m < MONTHS; m++)
            total += emp[i].salary[m];
     printf("%-5d %-15s %.2f\n", emp[i].id, emp[i].name, total / MONTHS);}
    return 0;}
