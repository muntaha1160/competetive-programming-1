#include <stdio.h>
int main() {
    char op;
    int a, b, result;

    /// Read input
    scanf("%d %c %d", &a, &op, &b);

    /// Perform calculation based on operator
    switch(op) {
        case '+':
            result = a + b;
            break;
        case '-':
            result = a - b;
            break;
        case '*':
            result = a * b;
            break;
        case '/':
            result = a / b; /// Integer division without fractions
            break;
    }

    /// Print result
    printf("%d\n", result);

    return 0;
}
