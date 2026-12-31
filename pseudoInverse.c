#include "matrix.h"
#include <stdlib.h>

float* pseudoInverse(float* A, int rows, int cols)
{
    if (A == NULL || rows != 3 || cols != 3) {
        return NULL;
    }

    float* AT = matrixTranspose(A, rows, cols);
    if (AT == NULL) {
        return NULL;
    }

    float* ATA = matrixMultiply(AT, A);
    if (ATA == NULL) {
        free(AT);
        return NULL;
    }

    float* ATA_inv = invmatrix3x3(ATA, 3, 3);
    free(ATA);
    if (ATA_inv == NULL) {
        free(AT);
        return NULL;
    }

    float* result = matrixMultiply(ATA_inv, AT);

    free(ATA_inv);
    free(AT);

    return result;
}
