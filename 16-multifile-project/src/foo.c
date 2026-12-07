
void add(int *restrict x, int *restrict y, int *restrict res) {
  *res = *x + *y;
}

int sum(int a, int b) {
  return a + b;
}