#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<ctype.h>
#include"matrix.h"
#include"vector.h"


#define RANGE 30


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

    // // Fill the values in the matrix B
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
    printMatrixVectorResultant(printMatrix, printVector, matvecA, vecA, vecB, N);

    printf("\n Vector Vector\n");
    printVectorVectorResultant(printVector, vecvecA, vecvecB, N);
   


    // Free the earlier allocated memory space on the heap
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
