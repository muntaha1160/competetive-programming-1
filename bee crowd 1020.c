
#include <stdio.h>

int main() {
    int days, years, months, remaining_days;

    /// Read total days
    scanf("%d", &days);

    /// Calculate years (365 days per year)
    years = days / 365;
    remaining_days = days % 365;

    /// Calculate months (30 days per month)
    months = remaining_days / 30;
    remaining_days = remaining_days % 30;

    /// Print the result
    printf("%d ano(s)\n%d mes(es)\n%d dia(s)\n", years, months, remaining_days);

    return 0;
}
