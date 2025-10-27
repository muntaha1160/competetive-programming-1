#include <stdio.h>
#include <string.h>

int isLucky(int num) {
    char str[12]; /// Max 10 digits + sign + null terminator
    sprintf(str, "%d", num);
    for (int i = 0; str[i]; i++) {
        if (str[i] != '4' && str[i] != '7') {
            return 0;
        }
    }
    return 1;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    int found = 0;
    for (int i = a; i <= b; i++) {
        if (isLucky(i)) {
            printf("%d ", i);
            found = 1;
        }
    }

    if (!found) {
        printf("-1");
    }
    printf("\n");

    return 0;
}
