#ifndef SEARCH_ELEMENTS_H
#define SEARCH_ELEMENTS_H

typedef struct {
  int index;
  int value;
} element;

void print_arr(int *arr, int len);
element findMin(int *arr, int len, int start);
element findMax(int *arr, int end);
void sort_with_max_min(int *arr, int len);

#endif