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
