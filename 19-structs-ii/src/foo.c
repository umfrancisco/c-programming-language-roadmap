#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#include <stddef.h>
#include "../include/foo.h"

spaceship* new_spaceship() {
  spaceship *s_ptr = malloc(sizeof(spaceship));
  s_ptr->manufacturer = "General Products";
  s_ptr->ci.window_count = 8;
  s_ptr->ci.o2level = 21;
  return s_ptr;
}

boat* new_boat() {
  boat *b_ptr = malloc(sizeof(boat));
  b_ptr->name = "Flying Dutch";
  b_ptr->ps[0].name = "John Doe";
  b_ptr->ps[0].covid_vaccinated = true;
  b_ptr->ps[7].name = "Jack Doe";
  b_ptr->ps[7].covid_vaccinated = false;
  return b_ptr;
}

void print_spaceship(spaceship *s) {
  printf("%s: %d seats, %d%% oxygen\n", s->manufacturer, s->ci.window_count, s->ci.o2level);
}

void print_boat(boat *b) {
  printf("passengers for %s boat\n", b->name);
  for (int i = 0; i < MAX_PASSENGERS; i++) {
    if (b->ps[i].name != NULL) {
      printf(" > %s (%svaccinated)\n", b->ps[i].name, b->ps[i].covid_vaccinated ? "": "not ");
    }
  }
}

void structs_with_malloc_free() {
  printf("# %s\n", __func__);

  boat *b = new_boat();
  print_boat(b);
  free(b);

  spaceship *s = new_spaceship();
  print_spaceship(s);
  free(s);
}

void nested_structs_and_arrays() {
  printf("# %s\n", __func__);
  spaceship s = {
    .manufacturer = "General Products",
    .ci.window_count = 8, // nested initializer
    .ci.o2level = 21
  };
  printf("%s: %d seats, %d%% oxygen\n", s.manufacturer, s.ci.window_count, s.ci.o2level);

  boat b = {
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

typedef struct {
  char *name;
  int leg_count;
} animal;

animal* new_dog(char *name) {
  animal *dog = malloc(sizeof(animal));
  dog->name = name;
  dog->leg_count = 4;
  return dog;
} 

void anonymous_structs() {
  struct {
    char *name;
    int leg_count, speed;
  } a, b, c; // 3 variables of this struct type

  a.name = "antelope";
  a.leg_count = 4;
  a.speed = 120;
  (void)b;
  (void)c;

  printf("a { name: %s, leg_count: %d, speed: %d }\n", a.name, a.leg_count, a.speed);

  animal *dog = new_dog("bob");

  printf("dog { name: %s, leg_count: %d }\n", dog->name, dog->leg_count);
  free(dog);
}

void self_referential_structs() {
  struct node *head = malloc(sizeof(struct node));
  head->data = 11;
  head->next = malloc(sizeof(struct node));
  head->next->data = 22;
  head->next->next = malloc(sizeof(struct node));
  head->next->next->data = 33;
  head->next->next->next = NULL;
  for (struct node *cur = head; cur != NULL; cur = cur->next) {
    int *ptr_n = &cur->data;
    printf("val: %d, addr: %p\n", cur->data, (void *)ptr_n);
  }
  free(head->next->next->next);
  free(head->next->next);
  free(head->next);
  free(head);
}

void using_linked_lists() {
  struct node *head = malloc(sizeof(struct node));
  struct node *cur = head;
  int count = 0;
  int end = 10;
  
  do {
    if (count == end - 1) {
      cur->data = count + 1;
      cur->next = NULL;
      break;
    }
    cur->data = count + 1;
    cur->next = count < end ? malloc(sizeof(struct node)) : NULL;
    cur = cur->next;
    count++;
  } while (count < end);

  cur = head;
  while (cur != NULL) {
    printf("%d ", cur->data);
    cur = cur->next;
  }
  printf("\n");
}

struct len_string {
  int length;
  char data[]; // only works if the flexible array member is the last field in the struct
};

struct len_string* len_string_from_c_str(char *s) {
  int len = strlen(s);
  struct len_string *ls = malloc(sizeof *ls + len);
  ls->length = len;
  memcpy(ls->data, s, len);
  printf("sizeof *ls = %d\n", (int)sizeof *ls);
  return ls;
}

void flexible_array_members() {
  char *s = "hello";
  struct len_string *ls = len_string_from_c_str(s);
  printf("# result = %s\n", ls->data);
}

void padding_bytes() {
  struct foo {
    int a;
    char b;
    int c;
    char d;
  };

  printf("sum  = %zu\n", sizeof(int) + sizeof(char) + sizeof(int) + sizeof(char));
  printf("size = %zu\n", sizeof(struct foo));

  printf("offsetof a = %zu\n", offsetof(struct foo, a));
  printf("offsetof b = %zu\n", offsetof(struct foo, b));
  printf("offsetof c = %zu\n", offsetof(struct foo, c));
  printf("offsetof d = %zu\n", offsetof(struct foo, d));
}

struct parent {
  int a, b;
};

struct child {
  struct parent super;
  int c, d;
};

void print_parent(void *ptr) {
  struct parent *self = ptr;
  printf("Parent: %d, %d\n", self->a, self->b);
}

void print_child(struct child *self) {
  printf("Child: %d, %d\n", self->c, self->d);
}

void fake_oop() {
  struct child c = {.super.a=1, .super.b=2, .c=3, .d=4};
  print_child(&c);
  print_parent(&c);
}

union foo_1 {
  float a;
  short b;
};

void using_unions() {
  union foo_1 x;
  x.a = 3.14159;
  printf("%f\n", x.a);
  printf("%d\n", x.b);
  
  float *foo_float_ptr = (float *)&x;
  short *foo_short_ptr = (short *)&x;
  
  printf("-> %f\n", *foo_float_ptr);
  
  x.b = 9;
  printf("-> %d\n", *foo_short_ptr);
}
