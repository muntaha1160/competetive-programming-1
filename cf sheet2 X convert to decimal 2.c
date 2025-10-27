#include <stdio.h>
int countOnes(int n) {
    int count = 0;
    while (n) {
        count += n & 1;
        n >>= 1;
    }
    return count;
}
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        int ones = countOnes(n);
        printf("%d\n", (1 << ones) - 1);
    }
    return 0;
}
