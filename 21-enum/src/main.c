#include <stdio.h>

enum {
  ONE=1,
  TWO=2
};

enum resource {
  SHEEP,
  WHEAT,
  WOOD,
  BRICK,
  ORE
};

int main() {
  printf("%d %d\n", ONE, TWO);
  printf("%d %d\n", SHEEP, BRICK);

  enum resource r = BRICK;
  if (r == BRICK) {
    printf(">> brick\n");
  }
  return 0;
}