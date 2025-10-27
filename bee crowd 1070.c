#include <stdio.h>

int main() {
    int x;
    scanf("%d", &x);

    for(int i = 1; i < 6; i++) {
        printf("%d\n", x + 1 * i);
    }

    return 0;
}
