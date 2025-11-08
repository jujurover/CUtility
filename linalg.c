//
// Created by Joshua Mu on 11/7/25.
//

#include "linalg.h"

#include <stdio.h>
#include <stdlib.h>
//test
//Basic vector
Vector *vector_create(size_t size) {
    Vector *v = malloc(sizeof(Vector));
    if (!v) {
        fprintf(stderr, "Error: failed to allocate memory for vector struct.\n");
        exit(EXIT_FAILURE);
    }

    v->data = calloc(size, sizeof(float)); // zero-initialize
    if (!v->data) {
        fprintf(stderr, "Error: failed to allocate memory for vector data.\n");
        free(v);
        exit(EXIT_FAILURE);
    }

    v->size = size;
    return v;
}
void vector_free(Vector *v) {
    if (!v) return;
    free(v->data);
    free(v);
}
void vector_fill(Vector *v, float* values) {
    for (size_t i = 0; i < v->size; i++) {
        v->data[i] = values[i];
    }
}
void vector_print(const Vector *v) {
    printf("[");
    for (size_t i = 0; i < v->size; i++) {
        printf("%.3f", v->data[i]);
        if (i < v->size - 1) printf(", ");
    }
    printf("]\n");
}

//Basic matrix
Matrix *matrix_create(size_t columns) {
    Matrix *m = malloc(sizeof(Matrix));
    if (!m) {
        fprintf(stderr, "Error: failed to allocate memory for matrix struct.\n");
        exit(EXIT_FAILURE);
    }

    m->columns = malloc(columns * sizeof(Vector));
    if (!m->columns) {
        fprintf(stderr, "Error: failed to allocate memory for matrix columns.\n");
        free(m);
        exit(EXIT_FAILURE);
    }

    m->num_columns = columns;
    return m;
}
void matrix_free(Matrix *m) {
    if (!m) return;
    for (size_t i = 0; i < m->num_columns; i++) {
        vector_free(&m->columns[i]);
    }
    free(m->columns);
    free(m);
}
void matrix_fill(Matrix *m, Vector* columns) {
    for (size_t i = 0; i < m->num_columns; i++) {
        m->columns[i] = columns[i];
    }
}
void matrix_print(const Matrix *m) {
    printf("[\n");
    for (size_t i = 0; i < m->num_columns; i++) {
        printf("  ");
        vector_print(&m->columns[i]);
    }
    printf("]\n");
}


