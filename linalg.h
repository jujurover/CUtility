//
// Created by Joshua Mu on 11/7/25.
//

#ifndef UTILITY_LINALG_H
#define UTILITY_LINALG_H

#include <stddef.h> // for size_t


//Vector
typedef struct {
    float *data;   // pointer to the array of floats
    size_t size;   // number of elements in the vector
} Vector;

Vector *vector_create(size_t size);
void vector_free(Vector *v);

void vector_fill(Vector *v, float* values);
void vector_print(const Vector *v);

//Matrix
typedef struct {
    Vector *columns;
    size_t num_columns;
} Matrix;

Matrix *matrix_create(size_t columns);
void matrix_free(Matrix *m);

void matrix_fill(Matrix *v, Vector* columns);
void matrix_print(const Matrix *v);

#endif //UTILITY_LINALG_H