#include <stdio.h>
int main() {
    char x;
    scanf("%c", &x);

    if (x >= '0' && x <= '9') {
        printf("IS DIGIT\n");
    } else if (x >= 'A' && x <= 'Z') {
        printf("IS ALPHA\nIS CAPITAL\n");
    } else if (x >= 'a' && x <= 'z') {
        printf("IS ALPHA\nIS SMALL\n");
    }

    return 0;
}
