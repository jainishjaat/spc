#include <stdio.h>

int main() {
    int days, years, weeks, remaining;

    scanf("%d", &days);

    years = days / 365;
    remaining = days % 365;

    weeks = remaining / 7;
    remaining = remaining % 7;

    printf("%d %d %d", years, weeks, remaining);

    return 0;
}
