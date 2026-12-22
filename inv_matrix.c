#include"matrix.h"
#include<stdio.h>
#include<stdlib.h>

float* invmatrix3x3(float* A, int rows, int cols)
{
    if (rows != 3 || cols != 3) {
        printf("Error: invmatrix3x3 requires a 3x3 matrix.\n");
        return NULL;
    }

    float* adj = adjoint(A, rows, cols);
    float* det = determinant3x3(A);

    if (det[0] == 0) {
        printf("Error: Matrix is singular and cannot be inverted.\n");
        free(adj);
        free(det);
        return NULL;
    }

    float* inv = (float*)malloc(9 * sizeof(float));
    for (int i = 0; i < 9; i++) {
        inv[i] = adj[i] / det[0];
    }

    free(adj);
    free(det);
    return inv;
}