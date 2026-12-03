#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void endl() {
  printf("\n");
}

void without_malloc() {
  printf("# without malloc\n");
  const int len = 4;
  int bytes = 0;
  
  int p[len];
  for (int i = 0; i < len; i++) {
    p[i] = i * 2;
    bytes += (int) sizeof(int);
  }
  for (int i = 0; i < len; i++) {
    printf("%d %p\n", p[i], (void *)&p[i]);
  }
  
  endl();
  
  int q[len];
  for (int i = 0; i < len; i++) {
    q[i] = i * 3;
    bytes += (int) sizeof(int);
  }
  for (int i = 0; i < len; i++) {
    printf("%d %p\n", q[i], (void *)&q[i]);
  }

  // 4 * 4 * 2 = 32 bytes
  printf("total_size = %d bytes\n", bytes);

  endl();
}

void using_malloc() {
  printf("# using malloc\n");
  const int len = 4;
  int bytes = 0;
  
  int *p = malloc(sizeof(int) * len);
  for (int i = 0; i < len; i++) {
    *(p + i) = i * 2;
    bytes += (int) sizeof(int);
  }
  for (int i = 0; i < len; i++) {
    printf("%d %p\n", p[i], (void *)&p[i]);
  }
  free(p);
  bytes = 0;

  endl();

  int *q = malloc(sizeof(int) * len);
  for (int i = 0; i < len; i++) {
    *(q + i) = i * 3;
    bytes += (int) sizeof(int);
  }
  for (int i = 0; i < len; i++) {
    printf("%d %p\n", q[i], (void *)&q[i]);
  }
  free(q);

  // 4 * 4 = 16 bytes
  printf("total_size = %d bytes\n", bytes);

  endl();
}

void basic_error_check() {
  int *x;

  // common pattern of error checking
  if ((x = malloc(sizeof(int) * 10)) == NULL) {
    printf("# Error allocating 10 ints\n");
    // handle error
  }
}

void allocating_space_array() {
  printf("# allocating space for array\n");
  int *p = malloc(sizeof(char) * 50);
  for (int i = 0; i < 20; i++) {
    *(p + i) = i * 3;
  }
  for (int i = 0; i < 20; i++) {
    printf("%d ", p[i]);
  }
  endl();
  endl();
  free(p);
}