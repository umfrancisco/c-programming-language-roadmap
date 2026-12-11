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

void bubble_sort(int *arr, int len) {
  printf("# %s\n", __func__);
  print_arr(arr, len);
  for (int i = 0; i < len; i++) {
    for (int j = 0; j < len - 1; j++) {
      if (arr[j] > arr[j + 1]) {
        int temp = arr[j + 1];
        arr[j + 1] = arr[j];
        arr[j] = temp;
      }
    }
  }
  print_arr(arr, len);
}

struct max {
  int value;
  int index;
};

struct max* find_max(int *arr, int len) {
  struct max *max = malloc(sizeof(struct max));
  max->value = arr[0];
  max->index = 0;
  for (int i = 0; i < len; i++) {
    if (arr[i] > max->value) {
      max->value = arr[i];
      max->index = i;
    }
  }
  return max;
}

void selection_sort(int *arr, int len) {
  printf("# %s\n", __func__);
  print_arr(arr, len);
  int end = len;
  while (end > 0) {
    struct max *max = find_max(arr, end);
    if (max->value == arr[end - 1]) {
      free(max);
      end--;
      continue;
    }
    int temp = arr[end - 1];
    arr[end - 1] = max->value;
    arr[max->index] = temp;
    free(max);
    end--;
  }
  print_arr(arr, len);
}

int main() {
  int a[] = {20, 35, -15, 7, 55, 1, -22};
  int len = sizeof a / sizeof a[0];
  int *b = copy_arr(a, len);
  bubble_sort(a, len);
  selection_sort(b, len);
  free(b);
  return 0;
}