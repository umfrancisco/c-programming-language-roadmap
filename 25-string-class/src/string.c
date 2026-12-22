#include <stdlib.h>
#include "string.h"

char* copy_str(char *str) {
  char *copy = malloc(sizeof(char) * 16);
  int i = 0;
  while (str[i] != '\0') {
    *(copy + i) = *(str + i);
    i++;
  }
  copy[i] = '\0';
  return copy;
}

int get_length(char *str) {
  int i = 0;
  while (str[i] != '\0') {
    i++;
  }
  return i;
}

String* new_string(char *str) {
  String *s = malloc(sizeof(String));
  s->value = copy_str(str);
  s->length = get_length(str);
  return s;
}

void free_str(String *s) {
  free(s->value);
  free(s);
}
