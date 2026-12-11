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
    printf("arr[%d] = %d\n", i, *(arr + i));
  }
}

int add_more_nums(int *arr, int start, int len) {
  if (start > len) {
    return 1;
  } 
  for (int i = start; i < len; i++) {
    *(arr + i) = (i + 1) * 2;
    printf("arr[%d] = %d\n", i, *(arr + i));
  }
  return 0;
}

void print_arr(int *arr, int len) {
  for (int i = 0; i < len; i++) {
    printf("%d ", arr[i]);
  }
  endl();
}