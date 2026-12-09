#ifndef SERVICE_H
#define SERVICE_H

typedef struct {
  char *username;
  char *email;
  char *password;
  unsigned short birth_year;
} user;

void print_prompt();

#endif