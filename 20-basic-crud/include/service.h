#ifndef SERVICE_H
#define SERVICE_H

typedef struct {
  char *name;
  char *email;
  int birth_year;
} user;

user* new_user(char *name, char *email, int birth_year);
void create_user();
void print_user_arr();
void print_prompt();

#endif