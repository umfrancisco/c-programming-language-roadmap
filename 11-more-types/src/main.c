#include <stdio.h>

int main() {
  unsigned int a = 10;
  do {
    printf("# unsigned int = %d\n", a);
  } while (a--, a > 5);

  printf("----------\n");

  char c = 'A';
  do {
    printf("# char = %c, number = %d\n", c, c);
  } while (c++, c != 'D');
  return 0;
}