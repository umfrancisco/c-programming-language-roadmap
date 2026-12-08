#include <stdio.h>
#include <stdbool.h>
#include "../include/foo.h"

void nested_structs_and_arrays() {
  struct spaceship s = {
    .manufacturer = "General Products",
    .ci.window_count = 8, // nested initializer
    .ci.o2level = 21
  };
  printf("%s: %d seats, %d%% oxygen\n", s.manufacturer, s.ci.window_count, s.ci.o2level);

  struct boat b = {
    .name = "Flying Dutch",
    .ps = {
      [0].name = "John Doe",
      [0].covid_vaccinated = true,
      [7] = {.name = "Jack Doe", .covid_vaccinated = true},
    }
  };

  printf("passengers for %s boat\n", b.name);
  for (int i = 0; i < MAX_PASSENGERS; i++) {
    if (b.ps[i].name != NULL) {
      printf(" > %s (%svaccinated)\n", b.ps[i].name, b.ps[i].covid_vaccinated ? "": "not ");
    }
  }
}