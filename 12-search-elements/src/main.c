#include <stdio.h>
#include <stdbool.h>
#include "../include/search_elements.h"

int main() {
  int arr[] = {32, 61, 12, 48, 52, 9};
  int len = sizeof arr / sizeof arr[0];
  bool is_sorted = test_if_sorted(arr, len);
  printf("is_sorted = %s\n", is_sorted == true ? "true" : "false");
  sort_with_max_min(arr, len);
  print_arr(arr, len);
  is_sorted = test_if_sorted(arr, len);
  printf("is_sorted = %s\n", is_sorted == true ? "true" : "false");
  return 0;
}