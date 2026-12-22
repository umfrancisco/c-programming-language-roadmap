#include <stdio.h>
#include "string.h"

int main() {
  String strs[8];
  
  String *s = new_string("hello world");
  printf("value=%s, length=%d\n", s->value, s->length);

  String *t = new_string("hello c");
  printf("value=%s, length=%d\n", t->value, t->length);

  strs[0] = *s;
  strs[1] = *t;

  for (int i = 0; i < 2; i++) {
    printf("arr[%d] = %s\n", i, strs[i].value);
  }

  free_str(s);
  free_str(t);
  return 0;
}