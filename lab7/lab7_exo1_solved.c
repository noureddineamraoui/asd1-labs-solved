#include <stdio.h>

int main() {
    int L, C, i, j;

    // Read matrix dimensions
    printf("Enter the number of rows (L): ");
    scanf("%d", &L);

    printf("Enter the number of columns (C): ");
    scanf("%d", &C);

    float A[L][C], B[L][C], S[L][C];

    // Read matrix A
    printf("\nEnter the elements of matrix A:\n");
    for (i = 0; i < L; i++) {
        for (j = 0; j < C; j++) {
            printf("A[%d][%d] = ", i, j);
            scanf("%f", &A[i][j]);
        }
    }

    // Read matrix B
    printf("\nEnter the elements of matrix B:\n");
    for (i = 0; i < L; i++) {
        for (j = 0; j < C; j++) {
            printf("B[%d][%d] = ", i, j);
            scanf("%f", &B[i][j]);
        }
    }

    // Calculate S = A - B
    for (i = 0; i < L; i++) {
        for (j = 0; j < C; j++) {
            S[i][j] = A[i][j] - B[i][j];
        }
    }

    // Display the result
    printf("\nResulting matrix S = A - B:\n");
    for (i = 0; i < L; i++) {
        for (j = 0; j < C; j++) {
            printf("%.2f\t", S[i][j]);
        }
        printf("\n");
    }

    return 0;
}
