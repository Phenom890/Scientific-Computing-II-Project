#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<ctype.h>



double vector_vector(int m, int n, double* vecA, double* vecB);
void matrix_vector(int m, int n, double** matA, double* vecA, double* matB);
void matrix_matrix(int m, int n, double** matA,double** matB, double** matC);
void printMatrix(double** matrix, int dimension);
void printVector(double* vector, int dimension);
void printMatrixVectorsResultant(
    void (*printMatrixFunction)(double**, int), 
    void (*printVectorFunction)(double*, int), 
    double** Matrix, 
    double* vectorA, 
    double* vectorB, 
    int dimension);
void printMatrixMatrixResultant(
    void (*printMatrixFuntion)(double**, int), 
    double** MatrixA, 
    double** MatrixB, 
    double** MatrixC, 
    int dimension);





int main(int argc, char* argv) {

    // int rows = (int)argv[1];
    // int columns = (int)argv[2];
    // printf("Rows = %d, Columns = %d\n", rows, columns);

    srand(time(0));
   
    int N;
    printf("Please enter the number of dimensions : ");
    scanf("%d", &N);

    // matrix matrix
    double** matmatA = (double**)malloc(N * sizeof(double*));
    double** matmatB = (double**)malloc(N * sizeof(double*));
    double** matmatC = (double**)malloc(N * sizeof(double*));

    for(int i = 0; i < N; i++) {
        matmatA[i] = (double*)malloc(N * sizeof(double));
        matmatB[i] = (double*)malloc(N * sizeof(double));
        matmatC[i] = (double*)malloc(N * sizeof(double));
    }

    // matrix vector
    double** matvecA = (double**)malloc(N * sizeof(double*));
    for(int i = 0; i < N; i++) {
        matvecA[i] = (double*)malloc(N * sizeof(double));
    }
    double* vecA = (double*)malloc(N * sizeof(double));
    double* vecB = (double*)malloc(N * sizeof(double));

    // vector vector
    double* vecvecA = (double*)malloc(N * sizeof(double));
    double* vecvecB = (double*)malloc(N * sizeof(double));


    // Fill the values in the matrix
    
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            double value = (rand() % 50) + 1;
            matmatA[i][j] = value;
        }
    }  
    
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            double value = (rand() % 50) + 1;
            matmatB[i][j] = value;
        }
    }  
    


    // Fill the values for matrix vector
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            double value = (rand() % 50) + 1;
            matvecA[i][j] = value;
        }
    }  

    for(int i = 0; i < N; i++) {
        double value = (rand() % 50) + 1;
        vecA[i] = value;
    }
    

    
    // called functions all work
    matrix_matrix(N, N, matmatA, matmatB, matmatC);
    matrix_vector(N, N, matvecA, vecA, vecB);
    // double answer = vector_vector(N, N, vecvecA, vecvecB);
    // printf("The answer is %lf\n", answer);





    printf("Matrix Matrix\n");
    printMatrixMatrixResultant(printMatrix, matmatA, matmatB, matmatC, N);
    printf("Matrix Vector\n");
    printMatrixVectorsResultant(printMatrix, printVector, matvecA, vecA, vecB, N);




    // Free allocated memory
    for (int i = 0; i < N; i++) {
        free(matmatA[i]);
        free(matmatB[i]);
        free(matmatC[i]);
        free(matvecA[i]);
    }
   
    free(matmatA);
    free(matmatB);
    free(matmatC);
    free(matvecA);
    free(vecB);
    free(vecvecA);
    free(vecvecB);
    free(vecA);
   
   
    return 0;
}


double vector_vector(int m, int n, double* vecA, double* vecB){
    double result;
    for(int i = 0; i < m; i++) {
        result += vecA[i] * vecB[i];
    }
    return result;
}

void matrix_vector(int m, int n, double** matA, double* vecA, double* matB) {
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            matB[i] += matA[i][j] * vecA[j];
        }
    }
}

void matrix_matrix(int m, int n, double** matA,double** matB, double** matC) {
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            for(int k = 0; k < n; k++) {
                matC[i][j] += matA[i][k] * matB[k][j];
            }
        }
    }
}

void printMatrix(double** matrix, int dimension) {
    for(int i = 0; i < dimension; i++) {
        for(int j = 0; j < dimension; j++) {
            printf("%6.2f ", matrix[i][j]);
        }
        printf("\n");
    } 
}

void printVector(double* vector, int dimension) {
    for(int i = 0; i < dimension; i++) {
        printf("%6.2lf\n", vector[i]);
    }
}

// void printMatrixVectorResultant(double** matrix, double* vector1, double* vector2, int dimension)
void printMatrixVectorsResultant(
        void (*printMatrixFunction)(double**, int), 
        void (*printVectorFunction)(double*, int), 
        double** Matrix, 
        double* vectorA, 
        double* vectorB, 
        int dimension) {
    
    printf("\n");
    printMatrixFunction(Matrix, dimension);
    printf("\n");
    printVectorFunction(vectorA, dimension);
    printf("\n");
    printf("The resultant vector (%dx1):\n", dimension);
    printVectorFunction(vectorB, dimension);
}

void printMatrixMatrixResultant(
        void (*printMatrixFuntion)(double**, int), 
        double** MatrixA, 
        double** MatrixB, 
        double** MatrixC, 
        int dimension) {

    printMatrix(MatrixA, dimension);
    printf("\n");
    printMatrix(MatrixB, dimension);
    printf("\n");
    printf("Resultant Matrix (%dx%d):\n", dimension, dimension);
    printMatrix(MatrixC, dimension);
}