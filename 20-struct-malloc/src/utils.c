#include <stdio.h>
#include <stdlib.h>

int str_len(char *str) {
  int count = 0;
  while (str[count] != '\0') {
    count++;
  }
  return count;
}

char* str_copy(char *str) {
  int len = str_len(str);
  char *copy = (char *)malloc(sizeof(char) * (len + 1));
  for (int i = 0; i < len; i++) {
    *(copy + i) = *(str + i);
  }
  copy[len] = '\0';
  return copy;
}

void print_line() {
  for (int i = 0; i < 30; i++) {
    printf("-");
  }
  printf("\n");
}