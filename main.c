#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<ctype.h>



double vector_vector(int m, int n, double* vecA, double* vecB);
void matrix_vector(int m, int n, double** matA, double* vecA, double* matB);
void matrix_matrix(int m, int n, double** matA,double** matB, double** matC);


int main(int argc, char* argv) {

    // int rows = (int)argv[1];
    // int columns = (int)argv[2];
    // printf("Rows = %d, Columns = %d\n", rows, columns);
   
    int N;
    printf("Please enter the number of dimensions : ");
    scanf("%d", &N);

    // matrix matrix
    double** matmatA = (double**)malloc(N * sizeof(double*));
    double** matmatB = (double**)malloc(N * sizeof(double*));
    double** matmatC = (double**)malloc(N * sizeof(double*));

    for(int i = 0; i < N; i++) {
        matmatA[i] = (double*)malloc(N * sizeof(double));
        matmatC[i] = (double*)malloc(N * sizeof(double));
        matmatB[i] = (double*)malloc(N * sizeof(double));
    }
    // matrix vector
    double** matvecA = (double**)malloc(N * sizeof(double*));
    for(int i = 0; i < N; i++) {
        matvecA[i] = (double*)malloc(N * sizeof(double));
    }
    double* matvecB = (double*)malloc(N * sizeof(double));
    double* vecA = (double*)malloc(N * sizeof(double));

    // vector vector
    double* vecvecA = (double*)malloc(N * sizeof(double));
    double* vecvecB = (double*)malloc(N * sizeof(double));





    
    // called functions all work
    matrix_matrix(N, N, matmatA, matmatB, matmatC);
    matrix_vector(N, N, matvecA, vecA, matvecB);
    double answer = vector_vector(N, N, vecvecA, vecvecB);
    printf("The answer is %lf\n", answer);





    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            printf("%4f ", matmatC[i][j]);
        }
        printf("\n");
    } 
    
    printf("\n");

    for(int i = 0; i < N; i++) {
        printf("%4f ", matvecB[i]);
        }
        printf("\n");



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
