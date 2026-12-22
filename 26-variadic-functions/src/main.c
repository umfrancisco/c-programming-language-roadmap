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

int my_printf(int serial, const char *format, ...) {
  va_list va;
  int rv;

  printf("The serial number is: %d\n", serial);

  va_start(va, format);
  rv = vprintf(format, va);
  va_end(va);

  return rv;
}

int main() {
  printf("hello world\n");
  func(1, 2, 3);
  printf("total=%d\n", add(3, 1, 2, 3));
  printf("total=%d\n", add(2, 1, 3));

  int x = 10;
  float y = 3.2;
  my_printf(3490, "x=%d, y=%.1f\n", x, y);
  return 0;
}