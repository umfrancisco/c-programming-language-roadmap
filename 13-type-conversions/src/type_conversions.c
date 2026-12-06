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