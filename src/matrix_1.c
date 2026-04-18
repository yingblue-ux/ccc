#include "matrix_1.h"
#include <stdlib.h>
#include <stdio.h>

void init_matrix(Matrix *m, int rows, int columns)
{
    m->rows = rows;
    m->columns = columns;
    m->data = (double *)malloc(rows * columns * sizeof(double));

    for (int row = 0; row < m->rows; row++)
    {
        for (int column = 0; column < m->columns; column++)
        {
            *(m->data + column * row) = 0.0;
        }
    }
}

void print_matrix(Matrix *m)
{
    double *data = m->data;

    for (int row = 0; row < m->rows; row++)
    {
        for (int column = 0; column < m->columns; column++)
        {
            printf("%lf\t", *(data + column * row));
        }
        printf("\n");
    }
}

void test_matrix()
{
    Matrix m;

    init_matrix(&m, 5, 5);
    print_matrix(&m);
}