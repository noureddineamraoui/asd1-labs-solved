
#include <stdio.h>

int main() {
    int N, i, j;
    float A[100][100];
    float sum = 0;

    // Read the matrix size
    printf("Enter the size of the matrix: ");
    scanf("%d", &N);

    // Read matrix elements
    printf("Enter the elements of the matrix:\n");

    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            scanf("%f", &A[i][j]);
        }
    }

    // Calculate the trace
    for (i = 0; i < N; i++) {
        sum = sum + A[i][i];
    }

    // Display the result
    printf("The trace of the matrix is: %.2f\n", sum);

    return 0;
}
