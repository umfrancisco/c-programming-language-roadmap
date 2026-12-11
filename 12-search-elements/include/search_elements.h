#ifndef SEARCH_ELEMENTS_H
#define SEARCH_ELEMENTS_H

typedef struct {
  int index;
  int value;
} element;

void print_arr(int *arr, int len);
element findMin(int *arr, int start, int end);
element findMax(int *arr, int start, int end);
void sort_with_max_min(int *arr, int len);
bool test_if_sorted(int *arr, int len);

#endif