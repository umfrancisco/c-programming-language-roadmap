#ifndef STRING_H
#define STRING_H

#define DEFAULT_SIZE 16

struct string {
  int length;
  char *value;
};

typedef struct string String;

struct string_list {
  String strs[DEFAULT_SIZE];
};

typedef struct string_list StringList;

String* new_string(char *str);
StringList* new_list();
void add_str_to_list(StringList *list, String *str);
void print_list(StringList *list);
void free_list(StringList *list);

#endif