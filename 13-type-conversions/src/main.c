#include <stdio.h>
#include "../include/type_conversions.h"

void line() {
  for (int i = 0; i < 30; i++) {
    printf("-");
  }
  printf("\n");
}

int main() {
  // Numeric Value to String
  numeric_to_string();
  line();

  // String to Numeric Value
  string_to_numeric();
  line();
  str_to_num_err_handling();
  line();

  // Character and Integer Conversions
  char_int_conversions();
  line();

  // Void
  void_ptr_conversions();
  line();

  // Explicit Conversions
  explicit_conversions();
  line();
  return 0;
}