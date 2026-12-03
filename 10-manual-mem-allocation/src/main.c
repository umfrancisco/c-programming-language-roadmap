#include "../include/malloc_demo.h"
#include "../include/error_checking.h"

int main() {
  // Allocating and Deallocating, malloc() and free()
  without_malloc();
  using_malloc();

  // Error Checking
  basic_error_check();
  return 0;
}