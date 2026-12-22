#include <stdio.h>
#include "string.h"

int main() {
  StringList *list = new_list();
  
  String *s = new_string("hello world");
  printf("value=%s, length=%d\n", s->value, s->length);

  String *t = new_string("hello c");
  printf("value=%s, length=%d\n", t->value, t->length);

  free_str(s);
  free_str(t);
  return 0;
}