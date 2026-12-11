#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int str_len(char *str) {
  int count = 0;
  while (str[count] != '\0') {
    count++;
  }
  return count;
}

char* str_copy(char *str) {
  int len = str_len(str);
  char *copy = malloc(sizeof(char) * (len + 1));
  for (int i = 0; i < len; i++) {
    *(copy + i) = *(str + i);
  }
  copy[len] = '\0';
  return copy;
}

bool str_compar(char *str1, int len1, char *str2, int len2) {
  if (len1 != len2) {
    return false;
  }
  for (int i = 0; i < len1; i++) {
    if (str1[i] != str2[i]) {
      return false;
    }
  }
  return true;
}

void print_line() {
  for (int i = 0; i < 30; i++) {
    printf("-");
  }
  printf("\n");
}