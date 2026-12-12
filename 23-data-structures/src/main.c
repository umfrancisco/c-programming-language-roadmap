#include <stdio.h>
#include <stdlib.h>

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

void swap(int *a, int *b) {
  if (*a == *b) {
    return;
  }
  int temp = *a;
  *a = *b;
  *b = temp;
}

void bubble_sort(int *arr, int len) {
  printf("# %s\n", __func__);
  print_arr(arr, len);
  for (int i = 0; i < len; i++) {
    for (int j = 0; j < len - 1; j++) {
      if (arr[j] > arr[j + 1]) {
        swap(&arr[j], &arr[j + 1]);
      }
    }
  }
  print_arr(arr, len);
}

int find_max(int *arr, int len) {
  int max_index = 0;
  for (int i = 0; i < len; i++) {
    if (arr[i] > arr[max_index]) {
      max_index = i;
    }
  }
  return max_index;
}

void selection_sort(int *arr, int len) {
  printf("# %s\n", __func__);
  print_arr(arr, len);
  int end = len;
  while (end > 0) {
    int max_index = find_max(arr, end);
    swap(&arr[end - 1], &arr[max_index]);
    end--;
  }
  print_arr(arr, len);
}

void selection_sort_2(int *arr, int len) {
  printf("# %s\n", __func__);
  print_arr(arr, len);
  for (int last_unsorted_index = len - 1; last_unsorted_index > 0; last_unsorted_index--) {
    int largest = 0;
    for (int i = 1; i <= last_unsorted_index; i++) {
      if (arr[i] > arr[largest]) {
        largest = i;
      }
    }
    swap(&arr[largest], &arr[last_unsorted_index]);
  }
  print_arr(arr, len);
}

void insertion_sort(int *arr, int len) {
  printf("# %s\n", __func__);
  print_arr(arr, len);
  for (int first_unsorted = 1; first_unsorted < len; first_unsorted++) {
    int element_index = first_unsorted;
    int last_sorted = first_unsorted - 1;
    while (arr[element_index] < arr[last_sorted]) {
      swap(&arr[element_index], &arr[last_sorted]);
      if (last_sorted != 0) {
        element_index--;
        last_sorted--;
      }
    }
  }
  print_arr(arr, len);
}

int main() {
  int a[] = {20, 35, -15, 7, 55, 1, -22};
  int len = sizeof a / sizeof a[0];
  int *b = copy_arr(a, len);
  int *c = copy_arr(a, len);
  int *d = copy_arr(a, len);

  bubble_sort(a, len);

  selection_sort(b, len);
  free(b);

  selection_sort_2(c, len);
  free(c);

  insertion_sort(d, len);
  free(d);

  return 0;
}