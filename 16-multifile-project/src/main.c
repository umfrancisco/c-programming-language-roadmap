#include <stdio.h>

void add(int *restrict x, int *restrict b, int *restrict res); // prototype 

int main() {
  printf("hello world\n");
  int x = 2, y = 3, res;
  add(&x, &y, &res);
  printf("res=%d\n", res);
  return 0;
}