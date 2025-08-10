double vector_vector(int dimension, double* vecA, double* vecB);
void matrix_vector(int dimension, double** matA, double* vecA, double* matB);
void printVector(double* vector, int dimension);
void printMatrixVectorsResultant(
    void (*printMatrixFunction)(double**, int), 
    void (*printVectorFunction)(double*, int), 
    double** Matrix, 
    double* vectorA, 
    double* vectorB, 
    int dimension);


void printVectorVectorResultant(
    void (*printVectorFunction)(double*, int), 
    double* vectorA, 
    double* vectorB, 
    int dimension);
