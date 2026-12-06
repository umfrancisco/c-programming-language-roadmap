#include <stdio.h>

void const_and_pointers() {
  int x[] = {10, 20};
  const int *p = x; // pointer to first element
  printf("%d, %p\n", *p, (void *)p);
  p++;
  printf("%d, %p\n", *p, (void *)p);

  printf("----\n");

  // const int *p == int const *p
  // int *const ptr; // cant modify with pointer arithmetic
  // ptr++; // error
  
  int n = 100;
  int *const p1 = &n;
  *p1 = 20;

  printf("n = %d\n", *p1);

  // const int *const p; // both const int and pointer to int
  printf("----\n");
}

void more_const_pointers() {
  // char **p;
  // p++; // move pointer, works
  // (*p)++; // increase value, works

  // char **const p;
  // p++; // error
  // (*p)++; // works

  // char *const *p;
  // p++; // works
  // (*p)++; // error

  // char *const *const p;
  // p++; // error
  // (*p)++; // error
}

void const_correctness() {
  // const int x = 20;
  // int *p = &x; // warning: initialization discards ‘const’ qualifier from pointer target type
  // // p -> int*, &x -> const int*

  // *p = 40; // can cause undefined behavior
  // printf("%d\n", x);

  int x = 20;
  int *p = &x; // no warning anymore

  *p = 40; // works ok
  printf("x = %d\n", x);
}

int main() {
  const_and_pointers();
  more_const_pointers();
  const_correctness();
  return 0;
}