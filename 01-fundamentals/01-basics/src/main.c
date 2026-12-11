#include <stdio.h>

#define LOWER 0
#define UPPER 300

float convert_fahr_celsius(float fahr) {
  float celsius = (5.0 / 9.0) * (fahr - 32.0);
  return celsius;
}

int main() {
  float fahr, celsius, step = 20;
  fahr = LOWER;
  printf("Celsius and Fahrenheit\n");
  while (fahr <= UPPER) {
    celsius = convert_fahr_celsius(fahr);
    printf("%3.0f C %6.1f F\n", fahr, celsius);
    fahr += step;
  }
  return 0;
}