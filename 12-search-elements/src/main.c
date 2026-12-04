#include "../include/search_elements.h"

int main() {
  int arr[] = {32, 61, 12, 48, 52, 9};
  int len = sizeof arr / sizeof arr[0];
  sort_with_max_min(arr, len);
  print_arr(arr, len);
  return 0;
}