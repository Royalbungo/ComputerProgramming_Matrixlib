#ifndef MATRIX_H
#define MATRIX_H

float* matrixAdd(float* A, float* B, int rows, int cols);
float* elementWiseMultiply(float* A, float* B, int rows, int cols);
float* matrixTranspose(float* A, int rows, int cols);
float* matrixMultiply(float* A, float* B);
float* determinant2x2(float* A);
float* determinant3x3(float* A);
float* adjoint3x3(float* A, int rows, int cols);
float* invmatrix3x3(float* A, int rows, int cols);
float* pseudoInverse3x3(float* A, int rows, int cols);

#endif // MATRIX_H