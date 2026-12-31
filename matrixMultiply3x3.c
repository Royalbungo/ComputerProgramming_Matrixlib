#include "matrix.h"
#include <stdlib.h>

float* matrixMultiply(float* A, float* B)
{
    float* result = malloc(9 * sizeof(float));

    if (result == NULL)
        return NULL;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            result[i * 3 + j] = 0;

            for (int k = 0; k < 3; k++)
            {
                result[i * 3 + j] +=
                    A[i * 3 + k] * B[k * 3 + j];
            }
        }
    }

    return result;
}
