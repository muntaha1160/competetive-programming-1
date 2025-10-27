#include <stdio.h>
#include <string.h>
int main() {
    char f1[50], s1[50], f2[50], s2[50];

    /// Input first person's names
    scanf("%s %s", f1, s1);

    /// Input second person's names
    scanf("%s %s", f2, s2);

    /// Compare second names
    if (strcmp(s1, s2) == 0) {
        printf("ARE Brothers\n");
    } else {
        printf("NOT\n");
    }

    return 0;
}
