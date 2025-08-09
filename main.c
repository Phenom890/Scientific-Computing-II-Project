#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<ctype.h>

#define RANGE 30

// Function Prototypes
double vector_vector(int dimension, double* vecA, double* vecB);
void matrix_vector(int dimension, double** matA, double* vecA, double* matB);
void matrix_matrix(int dimension, double** matA,double** matB, double** matC);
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

void printVectorVectorResultant(
    void (*printVectorFunction)(double*, int), 
    double* vectorA, 
    double* vectorB, 
    int dimension);


int main(int argc, char* argv) {


    srand(time(0));
   
    int N;
    printf("Please enter the number of dimensions : ");
    scanf("%d", &N);

    // Allocate space for matrix matrix variables
    double** matmatA = (double**)malloc(N * sizeof(double*));
    double** matmatB = (double**)malloc(N * sizeof(double*));
    double** matmatC = (double**)malloc(N * sizeof(double*));

    for(int i = 0; i < N; i++) {
        matmatA[i] = (double*)malloc(N * sizeof(double));
        matmatB[i] = (double*)malloc(N * sizeof(double));
        matmatC[i] = (double*)malloc(N * sizeof(double));
    }

    // Allocate space for matrix vector variables
    double** matvecA = (double**)malloc(N * sizeof(double*));
    for(int i = 0; i < N; i++) {
        matvecA[i] = (double*)malloc(N * sizeof(double));
    }
    double* vecA = (double*)malloc(N * sizeof(double));
    double* vecB = (double*)malloc(N * sizeof(double));

    // Allocate space for vector vector variables
    double* vecvecA = (double*)malloc(N * sizeof(double));
    double* vecvecB = (double*)malloc(N * sizeof(double));


    // Matrix Matrix
    // Fill the values in the matrix A
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            double value = (rand() % RANGE) + 1;
            matmatA[i][j] = value;
        }
    }  

    // Fill the values in the matrix B
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            double value = (rand() % RANGE) + 1;
            matmatB[i][j] = value;
        }
    }  
    

    // Matrix Vector 
    // Fill the values for the matrix 
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            double value = (rand() % RANGE) + 1;
            matvecA[i][j] = value;
        }
    }  

    // Fill the values for the vector
    for(int i = 0; i < N; i++) {
        double value = (rand() % RANGE) + 1;
        vecA[i] = value;
    } 
    
    
    // Vector Vector
    // Vector A 
    for(int i = 0; i < N; i++) {
        double value = (rand() % RANGE) + 1;
        vecvecA[i] = value;
    }

    // Vector B
    for(int i = 0; i < N; i++) {
        double value = (rand() % RANGE) + 1;
        vecvecB[i] = value;
    }
    

    
    matrix_matrix(N, matmatA, matmatB, matmatC);
    matrix_vector(N, matvecA, vecA, vecB);
    

    printf("Matrix Matrix\n");
    printMatrixMatrixResultant(printMatrix, matmatA, matmatB, matmatC, N);

    printf("\nMatrix Vector\n");
    printMatrixVectorsResultant(printMatrix, printVector, matvecA, vecA, vecB, N);

    printf("\n Vector Vector\n");
    printVectorVectorResultant(printVector, vecvecA, vecvecB, N);
   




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

// Operation Logic
double vector_vector(int dimension, double* vecA, double* vecB){
    double result;
    for(int i = 0; i < dimension; i++) {
        result += vecA[i] * vecB[i];
    }
    return result;
}


void matrix_vector(int dimension, double** matA, double* vecA, double* matB) {
    for(int i = 0; i < dimension; i++) {
        for(int j = 0; j < dimension; j++) {
            matB[i] += matA[i][j] * vecA[j];
        }
    }
}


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


void printVector(double* vector, int dimension) {
    for(int i = 0; i < dimension; i++) {
        printf("%8.2lf\n", vector[i]);
    }
}


void printMatrixVectorsResultant(
        void (*printMatrixFunction)(double**, int), 
        void (*printVectorFunction)(double*, int), 
        double** Matrix, 
        double* vectorA, 
        double* vectorB, 
        int dimension) {
    
    printf("\nMatrix(%dx%d)\n", dimension, dimension);
    printMatrixFunction(Matrix, dimension);
    printf("\nVector(%dx1)\n", dimension);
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

    printf("\nMatrix A (%dx%d)\n", dimension, dimension);
    printMatrix(MatrixA, dimension);
    printf("\nMatrix B (%dx%d)\n", dimension, dimension);
    printMatrix(MatrixB, dimension);
    printf("\n");
    printf("Resultant Matrix (%dx%d):\n", dimension, dimension);
    printMatrix(MatrixC, dimension);
}

void printVectorVectorResultant(
        void (*printVectorFunction)(double*, int), 
        double* vectorA, 
        double* vectorB, 
        int dimension) {

    printf("\nVector A (%dx1)\n", dimension);
    printVectorFunction(vectorA, dimension);
    printf("\nVector B (%dx1)\n", dimension);
    printVectorFunction(vectorB, dimension);
    printf("The answer to the vector is %.2lf\n", vector_vector(dimension, vectorA, vectorB));
}