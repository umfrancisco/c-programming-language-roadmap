#include <stdio.h>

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
  printf("\n");
}

int main() {
  adding_pointers();
  return 0;
}