#include <stdio.h>
#include "foo.h"

int main() {
  printf("hello world\n");

  int x = 2, y = 3, res;
  add(&x, &y, &res);
  printf("res=%d\n", res);
  
  int res1 = sum(2, 3);
  printf("res1=%d\n", res1);
  return 0;
}