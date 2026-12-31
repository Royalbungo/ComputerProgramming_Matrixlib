 #include "matrix.h"
#include <stdlib.h>

float* matrixTranspose(float* A, int rows, int cols)
{
	float* result = malloc(rows * cols * sizeof(float));

	if (result == NULL)
		return NULL;

	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			result[j * rows + i] = A[i * cols + j];
		}
	}

	return result;
}
