#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "../include/service.h"

static user users[8];
static int count = 0;
char email[16];
int birth_year;

int str_len(char *str) {
  int count = 0;
  while (str[count] != '\0') {
    count++;
  }
  return count;
}

char* str_copy(char *str) {
  int len = str_len(str);
  char *copy = (char *)malloc(sizeof(char) * (len + 1));
  for (int i = 0; i < len; i++) {
    *(copy + i) = *(str + i);
  }
  copy[len] = '\0';
  return copy;
}

user* new_user(char *email, int birth_year) {
  user *u = (user *)malloc(sizeof(user));
  u->email = email;
  u->birth_year = birth_year;
  return u;
}

void create_user() {
  printf("> Type email and birth year: ");
  scanf("%s %d", email, &birth_year);
  user *u = new_user(email, birth_year);
  users[count].email = str_copy(u->email);
  users[count].birth_year = u->birth_year;
  count++;
  printf("> user { %s, %d }\n", users[count - 1].email, users[count - 1].birth_year);
}

void print_user_arr() {
  for (int i = 0; i < 8; i++) {
    if (users[i].email != NULL) {
      printf("> %s, %d\n", users[i].email, users[i].birth_year);
    }
  }
}

void print_prompt() {
  do {
    int user_input;
    printf("** 1: Create user, 2: Show users, 3: Update user, 4: Delete user, 0: Exit **\n");
    printf(">> ");
    scanf("%d", &user_input);
    switch (user_input) {
      case 0:
        printf("> you typed 0 to exit\n");
        exit(EXIT_SUCCESS);
      case 1:
        printf("> You selected 1: Create user\n");
        create_user();
        break;
      case 2:
        printf("> You selected 2: Show users\n");
        print_user_arr();
        break;
      case 3:
        printf("> You selected 3: Update user\n");
        break;
      case 4:
        printf("> You selected 4: Delete user\n");
        break;
      default:
        printf("> unknown option\n");
        break;
    }
  } while (true);
}