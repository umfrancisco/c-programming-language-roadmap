#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/utils.h"

void without_malloc() {
  printf("# without malloc\n");
  int len = 4;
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
  int len = 4;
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
  if (x = malloc(sizeof(int) * 10), x == NULL) {
    printf("# Error allocating 10 ints\n");
    // handle error
  } else {
    printf(">> ok\n");
  }

  free(x);
}

void allocating_space_array() {
  printf("# allocating space for array\n");
  int *p = malloc(sizeof(int) * 50);
  for (int i = 0; i < 20; i++) {
    *(p + i) = i * 3;
  }
  for (int i = 0; i < 20; i++) {
    printf("%d ", p[i]);
  }
  endl();
  free(p);
}

int using_realloc() {
  printf("# using realloc\n");
  float *p = malloc(sizeof(float) * 10);
  print_pointer(p, "p");
  
  for (int i = 0; i < 10; i++) {
    *(p + i) = i / 10.0;
  }

  for (int i = 0; i < 10; i++) {
    printf("%.2f ", p[i]);
  }
  endl();

  float *new_p = realloc(p, sizeof(float) * 20);

  if (new_p == NULL) {
    printf("Error reallocating\n");
    return 1;
  }

  print_pointer(new_p, "new_p");
  p = new_p;
  print_pointer(p, "p");
  for (int i = 10; i < 20; i++) {
    *(p + i) = 1.0 + (i - 10) / 10.0; 
  }

  for (int i = 0; i < 20; i++) {
    printf("%.2f ", p[i]);
  }
  endl();

  free(p);
  return 0;
}

void realloc_example_2() {
  printf("# realloc example 2\n");
  int *ptr = malloc(sizeof(int) * 4);
  add_nums(ptr, 4);
  print_arr(ptr, 4);

  int *new_ptr = realloc(ptr, sizeof(int) * 8);
  ptr = new_ptr;
  add_more_nums(ptr, 4, 8);
  print_arr(ptr, 8);
}

char* reading_lines(FILE *fp) {
  int offset = 0;
  int bufsize = sizeof(char) * 4;
  char *buf;
  int c;

  buf = malloc(bufsize);
  if (buf == NULL) {
    return NULL;
  }

  while (c = fgetc(fp), c != '\n' && c != EOF) {
    if (offset == bufsize - 1) {
      bufsize *= 2;
      char *new_buf = realloc(buf, bufsize);

      if (new_buf == NULL) {
        free(buf);
        return NULL;
      }

      buf = new_buf;
    }

    buf[offset] = c;
    offset++;
  }

  if (c == EOF && offset == 0) {
    free(buf);
    return NULL;
  }

  if (offset < bufsize - 1) {
    char *new_buf = realloc(buf, offset + 1);

    if (new_buf != NULL) {
      buf = new_buf;
    }
  }

  buf[offset] = '\0';
  return buf;
}

//
int foo(int *n) {
  *n += 1;
  if (*n > 5) {
    return 1;
  }
  return 0;
}

void while_loop_example() {
  int n = 0;
  int flag;
  while (flag = foo(&n), flag == 0) {
    printf("wait... %d\n", n);
  }
}
//

void using_aligned_alloc() {
  printf("# aligned allocations\n");
  char *ptr = aligned_alloc(64, 256);
  strcpy(ptr, "hello world");
  printf("result=%s\n", ptr);
  free(ptr);
}

void *aligned_realloc(void *ptr, size_t old_size, size_t alignment, size_t size) {
  char *new_ptr = aligned_alloc(alignment, size);

  if (new_ptr == NULL) {
    return NULL;
  }

  size_t copy_size = old_size < size ? old_size : size;

  if (ptr != NULL) {
    memcpy(new_ptr, ptr, copy_size);
  }

  free(ptr);
  return new_ptr;
} 