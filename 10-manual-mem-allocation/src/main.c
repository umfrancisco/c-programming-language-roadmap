#include <stdio.h>
#include "../include/malloc_demo.h"

int main() {
  // Allocating and Deallocating, malloc() and free()
  without_malloc();
  using_malloc();

  // Error Checking
  basic_error_check();

  // Allocating Space for an Array
  allocating_space_array();

  // Changing Allocated Size with realloc()
  int e = using_realloc();
  printf(">> exit = %d\n", e);
  realloc_example_2();
  return 0;
}