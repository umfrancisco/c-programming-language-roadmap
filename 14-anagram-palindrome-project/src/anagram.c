#include <stdbool.h>

void sort_str(char *str, int len) {
  for (int i = 0; i < len; i++) {
    for (int j = 0; j < len - 1; j++) {
      if (str[j] > str[j + 1]) {
        char temp = str[j + 1];
        str[j + 1] = str[j];
        str[j] = temp;
      }
    }
  }
}

bool check_if_anagram(char *str1, int len1, char *str2, int len2) {
  if (len1 != len2) {
    return false;
  }
  sort_str(str1, len1);
  sort_str(str2, len2);
  for (int i = 0; i < len1; i++) {
    if (str1[i] != str2[i]) {
      return false;
    }
  }
  return true;
}