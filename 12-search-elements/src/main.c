#include <stdio.h>
#include <limits.h>

struct element {
  int index;
  int value;
};

struct element findMin(int *arr, int len) {
  int min = INT_MAX;
  struct element e;
  for (int i = 0; i < len; i++) {
    if (arr[i] < min) {
      min = arr[i];
      e.index = i;
      e.value = arr[i];
    }
  }
  return e;
}

struct element findMax(int *arr, int len) {
  int max = INT_MIN;
  struct element e;
  for (int i = 0; i < len; i++) {
    if (arr[i] > max) {
      max = arr[i];
      e.index = i;
      e.value = arr[i];
    }
  }
  return e;
}

int main() {
  int arr[] = {32, 61, 12, 48, 52, 9};
  int len = sizeof arr / sizeof arr[0];
  
  struct element min = findMin(arr, len);
  printf("min { index: %d, value: %d }\n", min.index, min.value);

  struct element max = findMax(arr, len);
  printf("max { index: %d, value: %d }\n", max.index, max.value);
  return 0;
}