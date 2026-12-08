#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "../include/foo.h"

struct spaceship* new_spaceship() {
  struct spaceship *s_ptr = (struct spaceship *)malloc(sizeof(struct spaceship));
  s_ptr->manufacturer = "General Products";
  s_ptr->ci.window_count = 8;
  s_ptr->ci.o2level = 21;
  return s_ptr;
}

struct boat* new_boat() {
  struct boat *b_ptr = (struct boat *)malloc(sizeof(struct boat));
  b_ptr->name = "Flying Dutch";
  b_ptr->ps[0].name = "John Doe";
  b_ptr->ps[0].covid_vaccinated = true;
  b_ptr->ps[7].name = "Jack Doe";
  b_ptr->ps[7].covid_vaccinated = false;
  return b_ptr;
}

void print_spaceship(struct spaceship *s) {
  printf("%s: %d seats, %d%% oxygen\n", s->manufacturer, s->ci.window_count, s->ci.o2level);
}

void print_boat(struct boat *b) {
  printf("passengers for %s boat\n", b->name);
  for (int i = 0; i < MAX_PASSENGERS; i++) {
    if (b->ps[i].name != NULL) {
      printf(" > %s (%svaccinated)\n", b->ps[i].name, b->ps[i].covid_vaccinated ? "": "not ");
    }
  }
}

void structs_with_malloc_free() {
  printf("# %s\n", __func__);
  
  struct boat *b = new_boat();
  print_boat(b);
  free(b);

  struct spaceship *s = new_spaceship();
  print_spaceship(s);
  free(s);
}

void nested_structs_and_arrays() {
  printf("# %s\n", __func__);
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