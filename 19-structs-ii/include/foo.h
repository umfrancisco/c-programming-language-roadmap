#ifndef FOO_H
#define FOO_H

#define MAX_PASSENGERS 8
#define bool _Bool

// for objects and data types    -> typedef struct
// for operations and low level  -> struct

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

struct node {
  int data;
  struct node *next;
};

void structs_with_malloc_free();
void nested_structs_and_arrays();
void anonymous_structs();
void self_referential_structs();
void using_linked_lists();
void flexible_array_members();
void padding_bytes();
void fake_oop();
void using_unions();

#endif