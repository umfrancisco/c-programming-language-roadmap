#include <stdio.h>
#include <stdlib.h>

void basic_error_check() {
  int *x;

  // common pattern of error checking
  if ((x = malloc(sizeof(int) * 10)) == NULL) {
    printf("Error allocating 10 ints\n");
    // handle error
  }
}