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
  line();
  char *res = read_and_copy("data/quote.txt");
  printf("# result\n%s\n", res);
  line();
  read_formatted_input("data/whales.txt");
  line();
  write_files("data/output.txt");
  write_binary_files();
  line();
  read_binary_files();
  return 0;
}