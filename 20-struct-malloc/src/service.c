#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "../include/service.h"

static int count = 0;
const char path[] = "data/users.csv";

void save_user(user *u) {
  printf("** writing file... **\n");
  FILE *fp;
  fp = fopen(path, "a");
  fprintf(fp, "%s,%d\n", u->email, u->birth_year);
  printf("** write success! **\n");
  fclose(fp);
}

void read_user_file() {
  FILE *fp;
  int c;

  fp = fopen(path, "r");
  while (c = fgetc(fp), c != EOF) {
    printf("%c", c);
  }
  printf("\n");
  fclose(fp);
}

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
  save_user(u);
  printf("** Success! User #%d created and saved **\n", ++count);
  count++;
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
        create_user();
        break;
      case 2:
        printf("> You selected 2: Show users\n");
        read_user_file();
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