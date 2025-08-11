#ifndef MATRIX_H
#define MATRIX_H

void matrix_matrix(int dimension, double** matA,double** matB, double** matC);

void printMatrix(double** matrix, int dimension);

void printMatrixMatrixResultant(
    void (*printMatrixFuntion)(double**, int), 
    double** MatrixA, 
    double** MatrixB, 
    double** MatrixC, 
    int dimension);

#endif // MATRIX_H
