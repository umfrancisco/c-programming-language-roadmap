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

int main() {
  char *str[] = {"racecar", "level", "refer", "noon", "listen", "silent", "cat", "act"};
  for (int i = 0; i < 8; i++) {
    int len = strlen(str[i]);
    int res = check_if_palindrome(str[i], len);
    printf("str=%s, len=%d, ", str[i], len);
    printf("palindrome = %s\n", res == 1 ? "true" : "false");
  }
  line();

  char str1[] = "listen";
  char str1_cpy[sizeof str1]; 
  strcpy(str1_cpy, str1);
  
  char str2[] = "silent";
  char str2_cpy[sizeof str2];
  strcpy(str2_cpy, str2);

  char str3[] = "car";
  char str3_cpy[sizeof str3];
  strcpy(str3_cpy, str3);

  char str4[] = "act";
  char str4_cpy[sizeof str4];
  strcpy(str4_cpy, str4);

  bool result1 = check_if_anagram(str1, strlen(str1), str2, strlen(str2));
  bool result2 = check_if_anagram(str3, strlen(str3), str4, strlen(str4));

  printf("%s and %s %sanagrams\n", str1_cpy, str2_cpy, result1 == 1 ? "" : "not ");
  printf("%s and %s %sanagrams\n", str3_cpy, str4_cpy, result2 == 1 ? "" : "not ");
  line();
  return 0;
}