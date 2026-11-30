#include <stdio.h>

int str_len(char *str) {
  int count = 0;
  while (str[count] != '\0') {
    count++;
  }
  return count;
}

void split(char *str, char regex) {
  printf(">> str=%s\n", str);
  int len = str_len(str);
  int count_regex = 0;
  int count_words = 0;
  
  for (int i = 0; i < len; i++) {
    if (str[i] == regex) {
      count_regex++;
    }
  }
  count_words = count_regex + 1;
  printf(">> regex=%d, words=%d\n", count_regex, count_words);

  int sizes[count_words];
  int size = 0;
  int count = 0;
  for (int i = 0; i < len; i++) {
    if (str[i] != regex) {
      size++;
    } else {
      sizes[count] = size;
      count++;
      size = 0;
    }
  }
  sizes[count] = size;

  for (int i = 0; i < count_words; i++) {
    printf(" > size of each = %d\n", sizes[i]);
  }
}