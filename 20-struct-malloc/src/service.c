#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

void print_prompt() {
  do {
    int user_input;
    printf(">> select 1 for hello, 2 for world or 0 to exit the program: ");
    scanf("%d", &user_input);
    switch (user_input) {
      case 0:
        printf(" > you typed 0 to exit\n");
        exit(EXIT_SUCCESS);
      case 1:
        printf(" > you selected hello\n");
        break;
      case 2:
        printf(" > you selected world\n");
        break;
      default:
        printf(" > unknown option\n");
        break;
    }
  } while (true);
}