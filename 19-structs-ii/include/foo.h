#ifndef FOO_H
#define FOO_H

#define MAX_PASSENGERS 8
#define bool _Bool

typedef struct {
  char *name;
  bool covid_vaccinated;
} passenger;

typedef struct {
  char *name;
  passenger ps[MAX_PASSENGERS];
} boat;

typedef struct {
  int window_count;
  int o2level;
} cabin_information;

typedef struct {
  char *manufacturer;
  cabin_information ci;
} spaceship;

void structs_with_malloc_free();
void nested_structs_and_arrays();
void anonymous_structs();

#endif