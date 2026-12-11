#include <stdio.h>

void basic_ptr_to_ptr() {
  int x = 3490;
  int *p = &x;
  int **q = &p;
  printf("*p = %d, **q = %d\n", *p, **q);
}

int main() {
  basic_ptr_to_ptr();
  return 0;
}