#include <stdio.h>
#include <stdlib.h>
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

  // Reading in Lines of Arbitrary Length
  FILE *fp = fopen("data/foo.txt", "r");
  char *line;
  
  while (line = reading_lines(fp), line != NULL) {
    printf("%s\n", line);
    free(line);
  }
  fclose(fp);

  // while loop example
  while_loop_example();

  // Aligned Allocations
  using_aligned_alloc();
  return 0;
}