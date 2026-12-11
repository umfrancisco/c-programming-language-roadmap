#include <stdio.h>
#include "../include/foo.h"

void line() {
  for (int i = 0; i < 30; i++) {
    printf("-");
  }
  printf("\n");
}

int main() {
  nested_structs_and_arrays();
  line();
  structs_with_malloc_free();
  line();
  anonymous_structs();
  line();
  self_referential_structs();
  line();
  using_linked_lists();
  line();
  flexible_array_members();
  line();
  padding_bytes();
  line();
  fake_oop();
  line();
  using_unions();
  return 0;
}