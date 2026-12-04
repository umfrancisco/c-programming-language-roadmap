#include <stdio.h>
#include <limits.h>
#include "../include/search_elements.h"

void print_arr(int *arr, int len) {
  int i = 0;
  printf("arr { ");
  do {
    printf("%d ", *(arr + i));
  } while (i++, i < len);
  printf("}\n");
}

element findMin(int *arr, int len, int start) {
  int min = INT_MAX;
  element e;
  for (int i = start; i < len; i++) {
    if (arr[i] < min) {
      min = arr[i];
      e.index = i;
      e.value = arr[i];
    }
  }
  return e;
}

element findMax(int *arr, int end) {
  int max = INT_MIN;
  element e;
  for (int i = 0; i < end; i++) {
    if (arr[i] > max) {
      max = arr[i];
      e.index = i;
      e.value = arr[i];
    }
  }
  return e;
}

void sort_with_max_min(int *arr, int len) {
  int start = 0;
  int end = len - 1;
  while (start <= end) {
    element min = findMin(arr, len, start);
    arr[min.index] = arr[start];
    arr[start] = min.value;
    start++;
  }
}