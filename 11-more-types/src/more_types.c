#include <stdio.h>
#include <limits.h>
#include "../include/utils.h"

void using_unsigned_int() {
  unsigned int a = 10;
  do {
    printf("# unsigned int = %d\n", a);
  } while (a--, a > 5);
  line();
}

void using_char_and_int() {
  char c = 'A';
  do {
    printf("# char = %c, number = %d\n", c, c);
  } while (c++, c != 'D');
  line();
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