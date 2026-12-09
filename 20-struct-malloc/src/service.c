#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "../include/service.h"

#define MAX 32 * sizeof(user)
static int count = 0;

user* new_user(char *username, char *email, char *password, int birth_year) {
  user *u = (user *)malloc(sizeof(user));
  u->username = username;
  u->email = email;
  u->password = password;
  u->birth_year = birth_year;
  return u;
}

void create_user(user *users) {
  char username[16], email[16], password[16];
  int birth_year;
  printf("> Type username, email, password and birth year separated by spaces: ");
  scanf("%s %s %s %d", username, email, password, &birth_year);
  user *u = new_user(username, email, password, birth_year);
  users[count++] = *u;
  printf("** Success! User #%d created and saved **\n", count);
  printf("> user { %s, %s, %s, %d }\n", u->username, u->email, u->password, u->birth_year);
}

void print_users(user *users) {
  for (int i = 0; i < count; i++) {
    printf("> %s, %s, %s, %d\n", users[i].username, users[i].email, users[i].password, users[i].birth_year);
  }
}

void print_prompt() {
  user users[MAX];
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
        print_users(users);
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