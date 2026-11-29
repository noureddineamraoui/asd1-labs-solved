#include <stdio.h>

int main() {
    int N, i, countZeros = 0;
    float A[100], sumNeg = 0, prodPos = 1;

    // Read the size of the array
    printf("Enter the number of elements: ");
    scanf("%d", &N);

    // Fill the array
    for (i = 0; i < N; i++) {
        printf("A[%d] = ", i);
        scanf("%f", &A[i]);
    }

    // Calculate the required results
    for (i = 0; i < N; i++) {
        if (A[i] < 0) {
            sumNeg += A[i];
        }
        else if (A[i] > 0) {
            prodPos *= A[i];
        }
        else {
            countZeros++;
        }
    }

    // Display results
    printf("Sum of negative numbers = %.2f\n", sumNeg);
    printf("Product of positive numbers = %.2f\n", prodPos);
    printf("Number of zeros = %d\n", countZeros);

    return 0;
}
