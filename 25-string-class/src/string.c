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

StringList* new_list() {
  StringList *list = malloc(sizeof(StringList));
  for (int i = 0; i < DEFAULT_SIZE; i++) {
    list->strs[i].value = "NULL";
    list->strs[i].length = 0;
  }
  return list;
}

void add_str_to_list(StringList *list, String *str) {
  for (int i = 0; i < DEFAULT_SIZE; i++) {
    if (list->strs[i].length == 0) {
      list->strs[i] = *str;
      return;
    }
  }
}

void free_str(String *s) {
  free(s->value);
  free(s);
}
