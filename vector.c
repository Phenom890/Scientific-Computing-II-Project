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


void printVectorVectorResultant(
        void (*printVectorFunction)(double*, int), 
        double* vectorA, 
        double* vectorB, 
        int dimension) {

    printf("\nVector A (%dx1)\n", dimension);
    printVectorFunction(vectorA, dimension);
    printf("\nVector B (%dx1)\n", dimension);
    printVectorFunction(vectorB, dimension);
    printf("Result = %.2lf\n", vector_vector(dimension, vectorA, vectorB));
}