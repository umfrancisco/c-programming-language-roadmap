#include <stdio.h>
#include "string.h"

int main() {
  string_list *list = new_list();
  
  string *s = new_string("hello world");
  printf("value=%s, length=%d\n", s->value, s->length);

  string *t = new_string("hello c");
  printf("value=%s, length=%d\n", t->value, t->length);

  add_str_to_list(list, s);
  add_str_to_list(list, t);

  print_list(list);
  free_list(list);

  printf("value=%s, length=%d\n", s->value, s->length);
  printf("value=%s, length=%d\n", t->value, t->length);
  return 0;
}