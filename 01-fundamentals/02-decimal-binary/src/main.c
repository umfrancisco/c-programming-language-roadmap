#include <stdio.h>

#define BASE 2
#define MAX 32

void print_arr(int *arr, int len) {
  for (int i = 0; i < len; i++) {
    printf("%d", arr[i]);
  }
  printf("\n");
}

void to_binary(int num) {
  printf("decimal = %d, binary = ", num);
  if (num == 0) printf("0");

  int bin[MAX];
  int length = 0;

  while (num > 0) {
    bin[length++] = num % BASE;
    num /= BASE;
  }

  int copy[length];
  for (int i = 0; i < length; i++) {
    copy[i] = bin[length - 1 - i];
  }

  print_arr(copy, length);
}

int main() {
  for (int i = 0; i < 16; i++) {
    to_binary(i);
  }
  return 0;
}