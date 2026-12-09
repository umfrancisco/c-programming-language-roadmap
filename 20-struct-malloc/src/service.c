#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "../include/service.h"

static int count = 0;
user users[8 * sizeof(user)];

user* new_user(char *email, int birth_year) {
  user *u = (user *)malloc(sizeof(user));
  u->email = email;
  u->birth_year = birth_year;
  return u;
}

void create_user() {
  char email[16];
  int birth_year;
  printf("> Type email and birth year separated by spaces: ");
  scanf("%s %d", email, &birth_year);
  user *u = new_user(email, birth_year);
  users[count++] = *u;
  printf("** Success! User #%d created and saved **\n", count);
  printf("> user { %s, %d }\n", u->email, u->birth_year);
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
        create_user(users);
        break;
      case 2:
        printf("> You selected 2: Show users\n");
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