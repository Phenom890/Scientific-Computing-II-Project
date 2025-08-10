// #include<stdio.h>
// #include<stdlib.h>
// #include<time.h>
// #include<ctype.h>

void matrix_matrix(int dimension, double** matA,double** matB, double** matC) {
    for(int i = 0; i < dimension; i++) {
        for(int j = 0; j < dimension; j++) {
            for(int k = 0; k < dimension; k++) {
                matC[i][j] += matA[i][k] * matB[k][j];
            }
        }
    }
}


// Printing Functions
void printMatrix(double** matrix, int dimension) {
    for(int i = 0; i < dimension; i++) {
        for(int j = 0; j < dimension; j++) {
            printf("%8.2f ", matrix[i][j]);
        }
        printf("\n");
    } 
}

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
