#include"matrix.h"
#include<stdio.h>
#include<stdlib.h>

float determinant2x2(float* A)
{
    return A[0] * A[3] - A[1] * A[2];
}