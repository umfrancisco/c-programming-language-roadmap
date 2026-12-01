#ifndef POINTERS_ARITHMETIC_H
#define POINTERS_ARITHMETIC_H

struct animal {
  char *name;
  int leg_count;
};

void endl();
void adding_pointers();
void changing_pointers();
int get_str_len(char *str);
void subtracting_pointers();
void array_pointer_equivalence();
void array_pointer_func_calls();
void void_pointers();
void memcpy_with_structs();
void char_and_void_ptr();
void* my_memcpy(void *dest, void *src, int byte_count);
void using_my_memcpy();
int compar(const void *elem1, const void *elem2);
void using_compar();

#endif