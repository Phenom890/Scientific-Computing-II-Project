#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<ctype.h>



double vector_vector(int m, int n, double* vecA, double* vecB);
void matrix_vector(int m, int n, double (*matA)[3], double* vecA, double* matB);
void matrix_matrix(int m, int n, double (*matA)[n],double (*matB)[n], double (*matC)[n]);


int main(int argc, char* argv) {

    // int rows = (int)argv[1];
    // int columns = (int)argv[2];
    // printf("Rows = %d, Columns = %d\n", rows, columns);
   
   

    double matA[][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    }; 
    
    double matB[][3] = {
        {9, 8, 7},
        {6, 5, 4},
        {3, 2, 1}
    };
    
    double matC[][3] = {
       {},{},{}
    }; 
    
    double matD[3];

    double vecA[] = {2, 1, 3};

    double vecC[] = {3, 2, 4};
    double vecD[] = {4, 2, 5};

    // called functions all work
    matrix_matrix(3, 3, matA, matB, matC);
    matrix_vector(3, 3, matA, vecA, matD);
    double answer = vector_vector(3, 3, vecC, vecD);
    printf("The answer is %lf\n", answer);





    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            printf("%4f ", matC[i][j]);
        }
        printf("\n");
    } 
    
    printf("\n");

    for(int i = 0; i < 3; i++) {
        printf("%4f ", matD[i]);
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

void matrix_vector(int m, int n, double (*matA)[3], double* vecA, double* matB){
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            matB[i] += matA[i][j] * vecA[j];
        }
    }
}


void matrix_matrix(int m, int n, double (*matA)[n],double (*matB)[n], double (*matC)[n]) {
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            for(int k = 0; k < n; k++) {
                matC[i][j] += matA[i][k] * matB[k][j];
            }
        }
    }
}
