#ifndef STRING_H
#define STRING_H

struct string {
  int length;
  char *value;
};

typedef struct string String;

String* new_string(char *str);
void free_str(String *s);

#endif