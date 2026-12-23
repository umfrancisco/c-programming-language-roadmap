#include <stdio.h>
#include <stdlib.h>
#include "utils.h"

void print_arr(int *arr, int len) {
  printf("> ");
  for (int i = 0; i < len; i++) {
    printf("%d ", arr[i]);
  }
  printf("\n");
}

int* copy_arr(int *arr, int len) {
  int *c = malloc(sizeof(int) * len);
  for (int i = 0; i < len; i++) {
    c[i] = arr[i];
  }
  return c;
}

int_array* get_arr() {
  int_array *da = malloc(sizeof(int_array));
  int arr[] = {20, 35, -15, 7, 55, 1, -22};
  da->arr = copy_arr(arr, ARRAY_SIZE);
  da->length = ARRAY_SIZE;
  return da;
}

void swap(int *a, int *b) {
  if (*a == *b) {
    return;
  }
  int temp = *a;
  *a = *b;
  *b = temp;
}