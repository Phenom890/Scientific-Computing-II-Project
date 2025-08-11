#include <stdio.h>
#include "matrix.h"

// Operation logic for matrix matrix multiplication
void matrix_matrix(int dimension, double** matA,double** matB, double** matC) {
    for(int i = 0; i < dimension; i++) {
        for(int j = 0; j < dimension; j++) {
            for(int k = 0; k < dimension; k++) {
                matC[i][j] += matA[i][k] * matB[k][j];
            }
        }
    }
}


// Function to print a matrix with NxN dimension
void printMatrix(double** matrix, int dimension) {
    for(int i = 0; i < dimension; i++) {
        for(int j = 0; j < dimension; j++) {
            printf("%8.2f ", matrix[i][j]);
        }
        printf("\n");
    } 
}


// Function to print the resultant matrix of two NxN matrices, accepting a custom print function
void printMatrixMatrixResultant(
        void (*printMatrixFuntion)(double**, int), 
        double** MatrixA, 
        double** MatrixB, 
        double** MatrixC, 
        int dimension) {

    printf("\nMatrix A (%dx%d)\n", dimension, dimension);
    printMatrix(MatrixA, dimension);
    printf("\nMatrix B (%dx%d)\n", dimension, dimension);
    printMatrix(MatrixB, dimension);
    printf("\n");
    printf("Resultant Matrix (%dx%d):\n", dimension, dimension);
    printMatrix(MatrixC, dimension);
}
