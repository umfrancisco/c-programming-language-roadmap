#include <stdio.h>
#include <stdlib.h>

void numeric_to_string() {
  char str[10];
  float f = 3.14159;
  snprintf(str, 10, "%f", f);
  printf("to_string = %s\n", str);
}

void string_to_numeric() {
  /*
    atoi -> int
    atof -> float
    atol -> long int
    atoll -> long long int
  */
  char *pi = "3.14159";
  float f;
  f = atof(pi);
  printf("to_float = %f\n", f);

  char *n = "1234";
  int i;
  i = atoi(n);
  printf("to_int = %d\n", i);
}

void str_to_num_err_handling() {
  /*
    strtol -> long int
    strtoll -> long long int
    strtoul -> unsigned long int
    strtoull -> unsigned long long int
    strtof -> float
    strtod -> double
    strtold -> long double
  */
  char *s = "3490";
  char *t = "1000";
  char *q = "2000";
  
  char *str = "34x90";
  char *err;
  
  // convert str to a num in base 10
  unsigned long int x = strtoul(s, NULL, 10);
  printf("to_unsigned_long_int = %lu\n", x);

  // base 2
  unsigned long int y = strtoul(t, NULL, 2);
  printf("to_unsigned_long_int = %lu\n", y);

  unsigned long int z = strtoul(q, NULL, 8);
  printf("to_unsigned_long_int = %lu\n", z);

  unsigned long int w = strtoul(str, &err, 10);
  if (*err == '\0') {
        printf("Success! %lu\n", w);
    } else  {
        printf("partial conversion: %lu\n", x);
        printf("invalid character: %c\n", *err);
    }
}

void char_int_conversions() {
  int x = 6;
  char c = x + '0';
  printf("int = %d, char = %c\n", c, c);

  char a = 10, b = 20;
  int s = a + b; // integer promotion
  printf("sum = %d\n", s);
  
  int i = 3 + 1.2; // 4.2 converted to int and 4 stored to int
  float f = 12 * 2; // 24 converted to float and 24.0 stored to float
  printf("x, y = %d, %.1f\n", i, f);
}

void void_ptr_conversions() {
  int x = 10;
  void *p = &x;
  int *q = p;

  printf("%p, %p\n", (void *)p, (void *)q);
}

int compar(const void *elem1, const void *elem2) {
  const int *e1 = elem1;
  const int *e2 = elem2;
  if (*e2 > *e1) {
    return 1;
  }
  if (*e2 < *e1) {
    return -1;
  }
  return 0;
}

void explicit_conversions() {
  int a = 3;
  int b = 3;
  int res = compar(&a, &b);
  printf("%d, %d = %s\n", a, b, res == 0 ? "equal" : "not equal");

  int x = 3490;
  int *ptr = &x;
  printf("ptr to x = %p\n", (void *)ptr); // cast to void pointer (void *) to avoid a compiler warning 
}