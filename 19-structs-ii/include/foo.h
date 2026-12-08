#ifndef FOO_H
#define FOO_H

#define MAX_PASSENGERS 8
#define bool _Bool

struct passenger {
  char *name;
  bool covid_vaccinated;
};

struct boat {
  char *name;
  struct passenger ps[MAX_PASSENGERS];
};

struct cabin_information {
  int window_count;
  int o2level;
};

struct spaceship {
  char *manufacturer;
  struct cabin_information ci;
};

void structs_with_malloc_free();
void nested_structs_and_arrays();
void anonymous_structs();

#endif