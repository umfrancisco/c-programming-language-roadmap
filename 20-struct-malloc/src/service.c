#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

void print_prompt() {
  do {
    int user_input;
    printf("** 1: Create user, 2: Find user, 3: Update user, 4: Delete user, 0: Exit **\n");
    printf(">> ");
    scanf("%d", &user_input);
    switch (user_input) {
      case 0:
        printf(" > you typed 0 to exit\n");
        exit(EXIT_SUCCESS);
      case 1:
        printf(" > You selected 1: Create user\n");
        break;
      case 2:
        printf(" > You selected 2: Find user\n");
        break;
      case 3:
        printf(" > You selected 3: Update user\n");
        break;
      case 4:
        printf(" > You selected 4: Delete user\n");
        break;
      default:
        printf(" > unknown option\n");
        break;
    }
  } while (true);
}