#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include "palindrome.h"
#include "anagram.h"

void line() {
  for (int i = 0; i < 30; i++) {
    printf("-");
  }
  printf("\n");
}

int main() {
  bool is_palindrome = check_if_palindrome("level", 5);
  printf("palindrome = %s\n", is_palindrome == 1 ? "true" : "false");
  line();
  char cat[] = "cat";
  char act[] = "act";
  bool is_anagram = check_if_anagram(cat, strlen(cat), act, strlen(act));
  printf("anagram = %s\n", is_anagram == 1 ? "true" : "false");
  return 0;
}