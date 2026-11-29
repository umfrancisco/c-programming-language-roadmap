#include <stdio.h>
#include "../include/basic_io_demo.h"

void line() {
  printf("----------\n");
}

int main() {
  reading_files();
  line();
  basic_file_read("data/hello.txt");
  line();
  reading_lines("data/quote.txt");
  return 0;
}