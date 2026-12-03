#include <stdio.h>

void endl() {
  printf("\n");
}

void print_pointer(void *ptr, char *var_name) {
  printf(">> pointer '%s' value is %p\n", var_name, ptr);
}

void add_nums(int *arr, int len) {
  for (int i = 0; i < len; i++) {
    *(arr + i) = (i + 1) * 2;
  }
}

void print_arr(int *arr, int len) {
  for (int i = 0; i < len; i++) {
    printf("%d ", arr[i]);
  }
  endl();
}