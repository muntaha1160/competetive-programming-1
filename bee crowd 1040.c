#include <stdio.h>

int main() {
    float N1, N2, N3, N4;
    scanf("%f %f %f %f", &N1, &N2, &N3, &N4);

    float avg = (N1 + N2 + N3 + N4) / 4;
    printf("Media: %.1f\n", avg);

    if (avg >= 7.0) {
        printf("Aluno aprovado.\n");
    } else if (avg < 5.0) {
        printf("Aluno reprovado.\n");
    } else {
        float exam;
        scanf("%f", &exam);
        float final_avg = (avg + exam) / 2;
        printf("Aluno em exame.\n");
        printf("Nota do exame: %.1f\n", exam);
        printf("Media final: %.1f\n", final_avg);
        if (final_avg >= 5.0) {
            printf("Aluno aprovado.\n");
        } else {
            printf("Aluno reprovado.\n");
        }
    }

    return 0;
}
