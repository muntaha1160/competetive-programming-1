#include <stdio.h>
int main() {
    int x, y;
    scanf("%d %d", &x, &y);

    if (x == 0 && y == 0) {
        printf("Origen\n");
    } else if (x == 0) {
        printf("Eixo X\n");
    } else if (y == 0) {
        printf("Eixo Y\n");
    } else if (x > 0 && y > 0) {
        printf("Q1\n");
    } else if (x < 0 && y > 0) {
        printf("Q2\n");
    } else if (x < 0 && y < 0) {
        printf("Q3\n");
    } else {
        printf("Q4\n");
    }

    return 0;
}
