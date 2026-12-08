#include <stdio.h>
#include "../include/my_header.h"

#define HELLO "hello world"
#define PI 3.14159
#define FAKE

void line() {
  for (int i = 0; i < 30; i++) {
    printf("-");
  }
  printf("\n");
}

void basic_macros() {
  printf("%s -> %d, %f\n", HELLO, x, PI);
  #ifdef FAKE
    printf("fake is defined\n");
  #endif
  
  #ifndef FAKE1
    printf("fake1 is not defined\n");
  #endif
  
  #define GOATS
  
  #ifdef GOATS
    printf("goats defined\n");
  #endif
  
  #undef GOATS
  
  #ifndef GOATS
    printf("goats not defined anymore\n");
  #endif
}

void built_in_macros() {
  printf("this function: %s\n", __func__);
  printf("this file: %s\n", __FILE__);
  printf("this line: %d\n", __LINE__);
  printf("compiled on: %s %s\n", __DATE__, __TIME__);
  printf("c version: %ld\n", __STDC_VERSION__);
}

int main() {
  basic_macros();
  line();
  built_in_macros();
  return 0;
}