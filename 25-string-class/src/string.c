#include <stdio.h>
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

int err(void *ptr) {
  if (ptr == NULL) {
    printf("Memory allocation failed\n");
    return 1;
  }
  return 0;
}

string* new_string(char *str) {
  string *s = malloc(sizeof(string));
  if (err(s) == 1) {
    return NULL;
  }
  s->value = copy_str(str);
  s->length = get_length(str);
  return s;
}

string_list* new_list() {
  string_list *list = malloc(sizeof(string_list));
  if (err(list) == 1) {
    return NULL;
  }
  for (int i = 0; i < DEFAULT_SIZE; i++) {
    list->strs[i].value = "NULL";
    list->strs[i].length = 0;
  }
  return list;
}

void add_str_to_list(string_list *list, string *str) {
  for (int i = 0; i < DEFAULT_SIZE; i++) {
    if (list->strs[i].length == 0) {
      list->strs[i] = *str;
      return;
    }
  }
}

void print_list(string_list *list) {
  printf("[");
  int count = 0;
  for (int i = 0; i < DEFAULT_SIZE - 1; i++) {
    if (list->strs[i].length != 0) {
      count++;
    }
  }
  for (int i = 0; i < count - 1; i++) {
    printf("'%s', ", list->strs[i].value);
  }
  printf("'%s']\n", list->strs[count - 1].value);
}

void free_list(string_list *list) {
  int count = 0;
  while (list->strs[count].length != 0) {
    count++;
  }
  for (int i = 0; i < count; i++) {
    free(list->strs[i].value);
  } 
  free(list);
}
