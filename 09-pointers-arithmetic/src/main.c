#include <stdio.h>

void endl() {
  printf("\n");
}

void adding_pointers() {
  int arr[5] = {14, 5, 18, 3, 10};
  int len = sizeof arr / sizeof arr[0];
  int *p = &arr[0];
  printf("%d\n", *p); // prints the first element
  printf("%d\n", *(p + 1));

  printf("# looping with pointers arithmetic\n");
  for (int i = 0; i < len; i++) {
    printf("%d ", *(p + i)); // same as p[i]
  }
  endl();
}

void changing_pointers() {
  int arr[] = {11, 22, 33, 44, 55, 999};
  int *p = &arr[0];

  printf("# changing pointers\n");
  while (*p != 999) {
    printf("%d, ", *p);
    p++;
  }
  printf("%d", *p);
  endl();
}

int get_str_len(char *str) {
  char *start = &str[0];
  char *curr = &str[0];
  while (*curr != '\0') {
    curr++;
  }
  return curr - start;
}

void subtracting_pointers() {
  printf("# length of strings by subtracting pointers\n");
  char str[] = "hello world";
  int len = get_str_len(str);
  printf("len = %d\n", len);
}

void array_pointer_equivalence() {
  int arr[] = {11, 22, 33, 44, 55};
  int len = sizeof arr / sizeof arr[0];
  int *ptr = arr;

  printf("# array and pointer equivalence\n");
  for (int i = 0; i < len; i++) {
    printf("%d ", arr[i]);
  }
  endl();
  for (int i = 0; i < len; i++) {
    printf("%d ", ptr[i]);
  }
  endl();
  for (int i = 0; i < len; i++) {
    printf("%d ", *(arr + i));
  }
  endl();
  for (int i = 0; i < len; i++) {
    printf("%d ", *(ptr + i));
  }
  endl();
}

void array_pointer_func_calls() {
  printf("# array and pointer equivalence on function calls\n");
  char s[] = "antelopes";
  char *t = "wombats";
  
  printf("%s = %d\n", s, get_str_len(s));
  printf("%s = %d\n", t, get_str_len(t));
}

int main() {
  adding_pointers();
  changing_pointers();
  subtracting_pointers();
  array_pointer_equivalence();
  array_pointer_func_calls();
  return 0;
}