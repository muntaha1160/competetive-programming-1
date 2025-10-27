#include <stdio.h>

int main() {
    int n, x, in = 0, out = 0;
    scanf("%d", &n); // Read number of test cases

    while(n--) {
        scanf("%d", &x); // Read each number
        if(x >= 10 && x <= 20) {
            in++; // Count numbers in interval [10, 20]
        } else {
            out++; // Count numbers out of interval
        }
    }

    printf("%d in\n", in);
    printf("%d out\n", out);

    return 0;
}
