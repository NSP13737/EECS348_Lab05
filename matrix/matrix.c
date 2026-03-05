#include <stdio.h>

// Define the size of the matrices to allow easy modification [cite: 7, 8]
#define SIZE 5 

// Function Prototypes [cite: 11]
void addMatrices(int m1[SIZE][SIZE], int m2[SIZE][SIZE], int result[SIZE][SIZE]);
void multiplyMatrices(int m1[SIZE][SIZE], int m2[SIZE][SIZE], int result[SIZE][SIZE]);
void transposeMatrix(int m[SIZE][SIZE], int result[SIZE][SIZE]);
void printMatrix(int m[SIZE][SIZE]);

int main(void) {
    int m1[SIZE][SIZE] = {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 10},
        {11, 12, 13, 14, 15},
        {16, 17, 18, 19, 20},
        {21, 22, 23, 24, 25}
    };

    int m2[SIZE][SIZE] = {
        {25, 24, 23, 22, 21},
        {20, 19, 18, 17, 16},
        {15, 14, 13, 12, 11},
        {10, 9, 8, 7, 6},
        {5, 4, 3, 2, 1}
    };

    int result[SIZE][SIZE];

    printf("Matrix 1:\n");
    printMatrix(m1);

    printf("Matrix 2:\n");
    printMatrix(m2);

    printf("Sum of matrices:\n");
    addMatrices(m1, m2, result);
    printMatrix(result);

    printf("Product of matrices:\n");
    multiplyMatrices(m1, m2, result);
    printMatrix(result);

    printf("Transpose of Matrix 1:\n");
    transposeMatrix(m1, result);
    printMatrix(result);

    return 0;
}

void addMatrices(int m1[SIZE][SIZE], int m2[SIZE][SIZE], int result[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            result[i][j] = m1[i][j] + m2[i][j];
        }
    }
}

void multiplyMatrices(int m1[SIZE][SIZE], int m2[SIZE][SIZE], int result[SIZE][SIZE]) {
    //if sizes were not fixed to be square, we would need to check for row/col compatibility here

    if (SIZE <= 0) {
        printf("Error: Matrix dimensions must be greater than 0.\n");
        return;
    }

    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            result[i][j] = 0;
            for (int k = 0; k < SIZE; k++) {
                result[i][j] += m1[i][k] * m2[k][j];
            }
        }
    }
}

void transposeMatrix(int m[SIZE][SIZE], int result[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            result[j][i] = m[i][j];
        }
    }
}

void printMatrix(int m[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            printf("%-6d ", m[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}