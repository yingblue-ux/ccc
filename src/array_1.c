#include "array_1.h"
#include <stdio.h>

void print_array(int array_1[], const int *size) {
    for(int i = 0; i < *size; i++) {
        printf("%d\t", array_1[i]);
    }
    printf("\n");
    printf("The size of array is %d\n", *size);
}

void insert_array(int array_1[], int *size, int position, int value) {
    for(int i = *size; i > position; i--) {
        array_1[i] = array_1[i-1];
    }
    array_1[position] = value;
    *size = *size + 1;
}

void remove_array(int array_1[], int *size, int position) {
    for (int i = position; i < *size; i++) {
        array_1[i] = array_1[i + 1];
    }

    *size = *size - 1;
}

void test_array()
{
    int a1[array_max];
    int size = 3;

    srand((unsigned)time(NULL));
    for (int i = 0; i < size; i++)
        a1[i] = rand() % 100;

    printf("original: ");
    print_array(a1, &size);

    printf("insert: ");
    insert_array(a1, &size, 2, rand() % 100);
    print_array(a1, &size);

    printf("remove: ");
    remove_array(a1, &size, 2);
    print_array(a1, &size);

    printf("insert again: ");
    insert_array(a1, &size, 2, rand() % 100);
    print_array(a1, &size);
}
