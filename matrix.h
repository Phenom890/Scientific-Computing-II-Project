extern void matrix_matrix(int dimension, double** matA,double** matB, double** matC);

extern void printMatrix(double** matrix, int dimension);

extern void printMatrixMatrixResultant(
    void (*printMatrixFuntion)(double**, int), 
    double** MatrixA, 
    double** MatrixB, 
    double** MatrixC, 
    int dimension);
