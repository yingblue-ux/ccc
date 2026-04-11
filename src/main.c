#include "array_1.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void test_array();

int main()
{
    test_array();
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
