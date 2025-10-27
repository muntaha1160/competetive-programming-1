#include <stdio.h>
int main() {
    int password;
    while (scanf("%d", &password) == 1) {
        if (password == 1100) {
            printf("Correct\n");
        } else {
            printf("Wrong\n");
        }
    }
    return 0;
}
