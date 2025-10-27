
#include <stdio.h>

int main() {
    int code1, units1, code2, units2;
    float price1, price2, total;

    /// Read input for product 1
    scanf("%d %d %f", &code1, &units1, &price1);
    /// Read input for product 2
    scanf("%d %d %f", &code2, &units2, &price2);

    /// Calculate total amount
    total = (units1 * price1) + (units2 * price2);

    /// Print output
    printf("VALOR A PAGAR: R$ %.2f\n", total);

    return 0;
}
