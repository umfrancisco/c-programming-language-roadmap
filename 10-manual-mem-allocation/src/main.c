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
  using_realloc();
  return 0;
}