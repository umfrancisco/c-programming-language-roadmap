#include <stdbool.h>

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