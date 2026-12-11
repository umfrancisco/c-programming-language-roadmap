#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/pointers_arithmetic.h"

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
  // int *p = arr; same as &arr[0], always point to first element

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

void print_int_arr(int *arr, int len) {
  printf("int arr[] = ");
  for (int i = 0; i < len; i++) {
    printf("%d ", arr[i]);
  }
  endl();
}

void void_pointers() {
  printf("# using void pointers\n");
  char s[] = "goat";
  char t[5];
  memcpy(t, s, 5);
  printf("copy = %s\n", t);

  int a[] = {11, 22, 33};
  int b[3];
  memcpy(b, a, 3 * sizeof(int));
  print_int_arr(b, 3);
}

void memcpy_with_structs() {
  printf("# memcpy with structs\n");
  struct animal a = {"cat", 4};
  struct animal b;
  memcpy(&b, &a, sizeof a);

  printf("name of b = %s\n", b.name);
}

void char_and_void_ptr() {
  char a = 'a';
  void *p = &a;
  char *q = p;

  printf("# char and void ptrs\n");
  // printf(" > %c\n", *p);
  printf(" > %c\n", *q);
}

void* my_memcpy(void *dest, void *src, int byte_count) {
  char *s = src;
  char *d = dest;

  for (int i = 0; i < byte_count; i++) {
    printf("%c [%p] ", *(s + i), (void *)(s + i));
    *(d + i) = *(s + i);
    printf("%c [%p]\n", *(s + i), (void *)(d + i));
  }

  return dest;
}

void using_my_memcpy() {
  printf("# using my own memcpy\n");
  char a[] = "hello";
  char b[5];
  my_memcpy(&b, &a, 6); // 6, not 5, because every string ends with \0
  printf("copy = %s\n", b);
}

int compar(const void *elem1, const void *elem2) {
  const struct animal *animal1 = elem1;
  const struct animal *animal2 = elem2;

  if (animal1->leg_count > animal2->leg_count) {
    return 1;
  }
  if (animal1->leg_count < animal2->leg_count) {
    return -1;
  }
  return 0;
}

void using_compar() {
  printf("# using compar with struct animal\n");
  struct animal a[4] = {
    {"dog", 4},
    {"monkey", 2},
    {"antelope", 4},
    {"snake", 0}
  };

  qsort(a, 4, sizeof(struct animal), compar);

  for (int i = 0; i < 4; i++) {
    printf("%d: %s\n", a[i].leg_count, a[i].name);
  }
}