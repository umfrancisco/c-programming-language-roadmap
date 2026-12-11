#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "../include/service.h"
#include "../include/utils.h"

static user users[8];
static int count = 0;
static char name[16];
static char email[16];
static int birth_year;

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

int find_user() {
  printf("> Type the email: ");
  scanf("%s", email);
  int index = -1;
  for (int i = 0; i < count; i++) {
    int this_email = str_len(email);
    int users_email = str_len(users[i].email);
    bool is_equal = str_compar(users[i].email, users_email, email, this_email);
    if (is_equal) {
      index = i;
      return index;
    }
  }
  return index;
}

void update_user() {
  int index = find_user();
  if (index == -1) {
    printf("> User email not found...\n");
    return;
  }
  printf("> Found at index = %d\n", index);
  printf("> Type the updated name, email and birth year: ");
  scanf("%s %s %d", name, email, &birth_year);
  user *u = new_user(name, email, birth_year);
  users[index].name = str_copy(u->name);
  users[index].email = str_copy(u->email);
  users[index].birth_year = u->birth_year;
  free(u);
  printf("> updated { %s, %s, %d }\n", users[index].name, users[index].email, users[index].birth_year);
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
        update_user();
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