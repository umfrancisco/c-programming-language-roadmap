#ifndef STRING_H
#define STRING_H

#define DEFAULT_SIZE 16

struct string {
  int length;
  char *value;
};

typedef struct string string;

struct string_list {
  string strs[DEFAULT_SIZE];
};

typedef struct string_list string_list;

string* new_string(char *str);
string_list* new_list();
void add_str_to_list(string_list *list, string *str);
void print_list(string_list *list);
void free_list(string_list *list);

#endif