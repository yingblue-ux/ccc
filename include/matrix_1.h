typedef struct {
    int rows;
    int columns;
    double *data;
} Matrix;

void init_matrix(Matrix *m, int rows, int columns);
void print_matrix(Matrix *m);

void test_matrix();