#include "matrix.h"
#include <stdlib.h>

float* determinant3x3(float* A)
{
	float* result = malloc(sizeof(float));

	if (result == NULL)
		return NULL;

	*result =
		A[0] * (A[4] * A[8] - A[5] * A[7])
	  - A[1] * (A[3] * A[8] - A[5] * A[6])
	  + A[2] * (A[3] * A[7] - A[4] * A[6]);

	return result;
}
