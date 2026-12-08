#include <stdio.h>
#include "../include/foo.h"

int main() {
  printf("hello world\n");

  int x = 2, y = 3, z;
  add(&x, &y, &z);
  printf("z=%d\n", z);

  subtract(&x, &y, &z);
  printf("z=%d\n", z);
  
  int w = sum(2, 3);
  printf("w=%d\n", w);
  return 0;
}