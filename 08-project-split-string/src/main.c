#include <stdio.h>
#include "../include/split_str.h"

int main() {
  printf("# creating split string function\n");
  split("hello,world,c", ',');
  split("aaa,aa,aaaa,a", ',');
  return 0;
}