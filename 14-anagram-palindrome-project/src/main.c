#include <stdio.h>
#include <string.h>
#include <stdbool.h>

void line() {
  for (int i = 0; i < 30; i++) {
    printf("-");
  }
  printf("\n");
}

bool check_if_palindrome(char *str, int len) {
  int start = 0;
  int end = len - 1;
  while (start < len / 2) {
    if (str[start] != str[end]) {
      return false;
    }
    start++;
    end--;
  }
  return true;
}

int main() {
  char *str[] = {"racecar", "level", "refer", "noon", "listen", "silent", "cat", "act"};
  for (int i = 0; i < 8; i++) {
    int len = strlen(str[i]);
    int res = check_if_palindrome(str[i], len);
    printf("str=%s, len=%d, ", str[i], len);
    printf("palindrome = %s\n", res == 1 ? "true" : "false");
  }
  line();
  return 0;
}