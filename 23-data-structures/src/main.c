#include <stdio.h>

void print_arr(int *arr, int len) {
  printf("> ");
  for (int i = 0; i < len; i++) {
    printf("%d ", arr[i]);
  }
  printf("\n");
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

int main() {
  int a[] = {3, 8, 1, 7, 5, 2};
  int len = sizeof a / sizeof a[0];
  bubble_sort(a, len);
  return 0;
}