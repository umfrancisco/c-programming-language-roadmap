#include <stdio.h>
#include <limits.h>

void using_unsigned_int() {
  unsigned int a = 10;
  do {
    printf("# unsigned int = %d\n", a);
  } while (a--, a > 5);
}

void using_char_and_int() {
  char c = 'A';
  do {
    printf("# char = %c, number = %d\n", c, c);
  } while (c++, c != 'D');
}

void adding_chars() {
  char d = 10;
  char e = 'B';
  printf("# adding chars = %d\n", d + e);
}

void max_value_int() {
  for (int i = 0; i < INT_MAX; i++) {
    printf("%d\n", i);
  }
}

void comparing_number_types_sizes() {
  float f;
  double d;
  long double ld;
  printf("float = %zu, double =  %zu, long double = %zu\n", sizeof f, sizeof d, sizeof ld);
}

void hex_and_octal() {
  int i = 0;
  do {
    printf("i { dec: %5d, oct: %5o, hex: %5x }\n", i, i, i);
  } while (i++, i < 100);
}

void scientific_notation() {
  printf("%e\n", 123456.0);

  double x = 123.456e+3;
  printf("%f\n", x);
}