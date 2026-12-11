#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "../include/service.h"
#include "../include/utils.h"

user users[8];
int count = 0;
char name[16];
char email[16];
int birth_year;

user* new_user(char *name, char *email, int birth_year) {
  user *u = malloc(sizeof(user));
  u->name = name;
  u->email = email;
  u->birth_year = birth_year;
  return u;
}

void create_user() {
  printf("> Type name, email and birth year: ");
  scanf("%s %s %d", name, email, &birth_year);
  user *u = new_user(name, email, birth_year);
  users[count].name = str_copy(u->name);
  users[count].email = str_copy(u->email);
  users[count].birth_year = u->birth_year;
  count++;
  free(u);
  printf("> user { %s, %s, %d }\n", users[count - 1].name, users[count - 1].email, users[count - 1].birth_year);
}

void print_user_arr() {
  print_line();
  for (int i = 0; i < 8; i++) {
    if (users[i].email != NULL) {
      printf("> %s, %s, %d\n", users[i].name, users[i].email, users[i].birth_year);
    }
  }
  print_line();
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
        // TODO
        break;
      case 4:
        printf("> You selected 4: Delete user\n");
        // TODO
        break;
      default:
        printf("> unknown option\n");
        break;
    }
  } while (true);
}