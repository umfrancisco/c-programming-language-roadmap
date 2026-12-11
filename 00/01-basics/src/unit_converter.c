#include <stdio.h>
#include <stdbool.h>
#include "../include/unit_converter.h"

double kilometer_to_mile(double value) {
  return value * KILOMETER_MILE;
}

double mile_to_kilometer(double value) {
  return value * MILE_KILOMETER;
}

double meter_to_foot(double value) {
  return value * METER_FOOT;
}

double foot_to_meter(double value) {
  return value * FOOT_METER;
}

int len(char *str) {
  int count = 0;
  while (str[count] != '\0') {
    count++;
  }
  return count;
}

bool compare(char *str1, char *str2) {
  int len1 = len(str1);
  int len2 = len(str2);

  if (len1 != len2) {
    return false;
  }

  for (int i = 0; i < len1; i++) {
    if (str1[i] != str2[i]) {
      return false;
    }
  }

  return true;
}

void unit_convert() {
  struct user_input u;
  double result;
  printf(">> Enter a value and a unit: ");
  scanf("%lf%s", &u.value, &u.unit[0]);
  if (compare(u.unit, "km")) {
    result = kilometer_to_mile(u.value);
    printf("# %.2f kilometer equals %.2f mile\n", u.value, result);
  } else if (compare(u.unit, "mi")) {
    result = mile_to_kilometer(u.value);
    printf("# %.2f mile equals %.2f kilometer\n", u.value, result);
  } else if (compare(u.unit, "m")) {
    result = meter_to_foot(u.value);
    printf("# %.2f meter equals %.2f foot\n", u.value, result);
  } else if (compare(u.unit, "ft")) {
    result = foot_to_meter(u.value);
    printf("# %.2f foot equals %.2f meter\n", u.value, result);
  } else {
    printf("# Unknown unit...\n");
  }
}

void unit_convert_loop() {
  int input;
  printf(">> Type 1 to start, 0 to stop: ");
  scanf("%d", &input);
  do {
    unit_convert();
    printf(">> Type 1 to start, 0 to stop: ");
    scanf("%d", &input);
  } while (input != 0);
}