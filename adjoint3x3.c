#include "matrix.h"
#include <stdlib.h>

float* adjoint3x3(float* A, int rows, int cols)
{
    if (A == NULL || rows != 3 || cols != 3) {
        return NULL;
    }

    float* adj = malloc(9 * sizeof *adj);
    if (adj == NULL) {
        return NULL;
    }

    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 3; col++) {
            float sub[4];
            int k = 0;

            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 3; j++) {
                    if (i != row && j != col) {
                        sub[k++] = A[i * 3 + j];
                    }
                }
            }

            int sign = (row + col) % 2 == 0 ? 1 : -1;
            adj[col * 3 + row] = sign * determinant2x2(sub);
        }
    }

    return adj;
}
