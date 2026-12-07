#include <stdio.h>
#include "../include/qualifiers_demo.h"

extern char hello[];

void endl() {
  for (int i = 0; i < 30; i++) {
    printf("-");
  }
  printf("\n");
}

int main() {
  printf("%s\n", hello);
  endl();

  const_and_pointers();
  endl();

  more_const_pointers();
  endl();

  const_correctness();
  endl();
  using_restrict();
  endl();
  
  using_volatile();
  endl();

  using_static();
  endl();
  
  using_register();
  endl();
  return 0;
}