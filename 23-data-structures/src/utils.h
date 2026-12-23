#ifndef UTILS_H
#define UTILS_H

#define ARRAY_SIZE 7

struct default_array_for_sorting {
  int *arr;
  int length;
};

typedef struct default_array_for_sorting int_array;

void print_arr(int *arr, int len);
int* copy_arr(int *arr, int len);
int_array* get_arr();
void swap(int *a, int *b);
int find_max(int *arr, int len);

#endif