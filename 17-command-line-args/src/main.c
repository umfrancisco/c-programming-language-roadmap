#include <stdio.h>
#include <stdlib.h>

// int main(int argc, char **argv) {
//   if (argc != 3) {
//     printf("usage: mult x y\n");
//     return EXIT_FAILURE;
//   }
//   printf("%d\n", atoi(argv[1]) * atoi(argv[2]));
//   return EXIT_SUCCESS;
// }

// extern char **environ;

// int main() {
//   for (char **p = environ; *p != NULL; p++) {
//     printf("%s\n", *p);
//   }
// }

int main() {
  // bash -> export HELLO="C is cool"
  char *val = getenv("HELLO");

  if (val == NULL) {
    printf("Cannot find the HELLO env var\n");
    return EXIT_FAILURE;
  }

  printf("val: %s\n", val);
  return EXIT_SUCCESS;
}
