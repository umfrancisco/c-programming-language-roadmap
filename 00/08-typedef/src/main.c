#include <stdio.h>

typedef int number; // alias for int

typedef struct {
  char *name;
  int leg_count, speed;
} animal;

typedef struct {
  int x, y;
} point;

typedef long double my_double;

int main() {
  number x = 10;
  animal a;
  a.name = "cat";
  point p;
  p.x = 10;
  p.y = 20;
  printf("x = %d\n", x);
  printf("animal name = %s\n", a.name);
  printf("(x, y) => (%d, %d)\n", p.x, p.y);
  return 0;
}