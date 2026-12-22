#include <stdio.h>
#include <stdlib.h>

#define DEFAULT 16

void print_arr(int *arr, int len) {
  printf("> ");
  for (int i = 0; i < len; i++) {
    printf("%d ", arr[i]);
  }
  printf("\n");
}

int* random_arr(int len) {
  int n = 100;
  int *r_arr = malloc(sizeof(int) * len);
  for (int i = 0; i < len; i++) {
    *(r_arr + i) = rand() % (n + 1);
  }
  return r_arr;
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
  printf("\n# %s\n", __func__);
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
  printf("\n# %s\n", __func__);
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
  printf("\n# %s\n", __func__);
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
  printf("\n# %s\n", __func__);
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

void insertion_sort_2(int *arr, int len) {
  printf("\n# %s\n", __func__);
  print_arr(arr, len);
  for (int first_unsorted = 1; first_unsorted < len; first_unsorted++) {
    int new_element = arr[first_unsorted];
    int i;
    for (i = first_unsorted; i > 0 && arr[i - 1] > new_element; i--) {
      arr[i] = arr[i - 1];
    }
    arr[i] = new_element;
  }
  print_arr(arr, len);
}

void insertion_sort_3(int *arr, int len) {
  printf("\n# %s\n", __func__);
  print_arr(arr, len);
  for (int i = 1; i < len; i++) {
    int new_element = arr[i];
    int first_unsorted = i;
    int current_index = first_unsorted;
    while (arr[current_index - 1] > new_element && current_index > 0) {
      arr[current_index] = arr[current_index - 1];
      current_index--;
    }
    arr[current_index] = new_element;
  }
  print_arr(arr, len);
}

void shell_sort(int *arr, int len) {
  printf("\n# %s\n", __func__);
  print_arr(arr, len);
  int i, j, gap;
  gap = len / 2;
  while (gap > 0) {
    i = gap;
    j = i - gap;
    while (i < len) {
      if (arr[i] < arr[j]) {
        int temp = arr[j];
        arr[j] = arr[i];
        arr[i] = temp;
      }
      i++;
      j++;
    }
    gap /= 2;
  }
  print_arr(arr, len);
}

void shell_sort_2(int *arr, int len) {
  printf("\n# %s\n", __func__);
  print_arr(arr, len);
  for (int gap = len / 2; gap > 0; gap /= 2) {
    for (int i = gap; i < len; i++) {
      int new_element = arr[i];
      int j = i;
      while (j >= gap && arr[j - gap] > new_element) {
        arr[j] = arr[j - gap];
        j -= gap;
      }
      arr[j] = new_element;
    }
  }
  print_arr(arr, len);
}

int factorial(int num) {
  if (num == 0 || num == 1) {
    return 1;
  }
  return factorial(num - 1) * num;
}

void recursion_example() {
  printf("\n# %s\n", __func__);
  for (int i = 0; i < 6; i++) {
    int factorial_result = factorial(i);
    printf("%d! = %d\n", i, factorial_result);
  }
}

int main() {
  int *a = random_arr(DEFAULT);
  bubble_sort(a, DEFAULT);
  free(a);

  int *b = random_arr(DEFAULT);
  selection_sort(b, DEFAULT);
  free(b);

  int *c = random_arr(DEFAULT);
  selection_sort_2(c, DEFAULT);
  free(c);

  int *d = random_arr(DEFAULT);
  insertion_sort(d, DEFAULT);
  free(d);

  int *e = random_arr(DEFAULT);
  insertion_sort_2(e, DEFAULT);
  free(e);

  int *f = random_arr(DEFAULT);
  insertion_sort_3(f, DEFAULT);
  free(f);

  int *g = random_arr(DEFAULT);
  shell_sort(g, DEFAULT);
  free(g);

  int *h = random_arr(DEFAULT);
  shell_sort_2(h, DEFAULT);
  free(h);

  recursion_example();
  return 0;
}