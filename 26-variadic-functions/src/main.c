#include <stdio.h>
#include <stdarg.h>

void func(int a, ...) {
  printf("a=%d\n", a);
}

int add(int count, ...) {
  int total = 0;
  va_list va;

  va_start(va, count);

  for (int i = 0; i < count; i++) {
    int n = va_arg(va, int);
    total += n;
  }

  va_end(va);
  return total;
}

int main() {
  printf("hello world\n");
  func(1, 2, 3);
  printf("total=%d\n", add(3, 1, 2, 3));
  printf("total=%d\n", add(2, 1, 3));
  return 0;
}