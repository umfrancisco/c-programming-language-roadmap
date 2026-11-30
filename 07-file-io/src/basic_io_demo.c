#include <stdio.h>
#include <stdlib.h>
#include "../include/basic_io_demo.h"

#define MAX 1024

struct read_result read_files_with_struct(char *path) {
  struct read_result result;

  FILE *fp;
  fp = fopen(path, "r");

  if (fp == NULL) {
    result.exit = EXIT_FAILURE;
    result.msg = "file do not exist";
    result.content = "error";
    return result;
  }
  
  char file_content[MAX];
  int c, count = 0;
  while ((c = fgetc(fp)) != EOF) {
    file_content[count] = (char) c;
    count++;
  }

  fclose(fp);
  result.exit = EXIT_SUCCESS;
  result.msg = "read success";
  result.content = file_content;
  return result;
}

void set_msg(struct read_result *r, char *new_msg) {
  r->msg = new_msg;
}

void reading_files() {
  struct read_result res1 = read_files_with_struct("hello.txt");
  struct read_result res2 = read_files_with_struct("asdasd.txt");
  printf("res1 { exit=%d, msg=%s, content=%s }\n", res1.exit, res1.msg, res1.content);
  printf("res2 { exit=%d, msg=%s, content=%s }\n", res2.exit, res2.msg, res2.content);

  // modifying a struct
  set_msg(&res1, "setting new message");
  printf("res1 { exit=%d, msg=%s, content=%s }\n", res1.exit, res1.msg, res1.content);
}

void basic_file_read(char *path) {
  FILE *fp;
  int c;

  fp = fopen(path, "r");
  while((c = fgetc(fp)) != EOF) {
    printf("%c", c);
  }
  printf("\n");

  fclose(fp);
}

void reading_lines(char *path) {
  FILE *fp;
  char s[MAX];
  int line_count = 0;

  fp = fopen(path, "r");
  while (fgets(s, sizeof s, fp) != NULL) {
    printf("%d: %s", ++line_count, s);
  }
  printf("\n");

  fclose(fp);
}

char* read_and_copy(char *path) {
  FILE *fp;
  int c;
  char str[MAX];
  int count = 0;

  fp = fopen(path, "r");
  while ((c = fgetc(fp)) != EOF) {
    // printf("%c", c);
    str[count] = c;
    count++;
  }
  fclose(fp);

  char *start = &str[0]; // to return arrays, always return the pointer to the first element
  return start;
}

void read_formatted_input(char *path) {
  FILE *fp;
  struct whale w;
  char *name_pointer = &w.name[0]; // not necessary, but useful to understand the concept
  float *len_pointer = &w.length;
  int *mass_pointer = &w.mass;

  fp = fopen(path, "r");
  while (fscanf(fp, "%s %f %d", name_pointer, len_pointer, mass_pointer) != EOF) {
    printf("%s whale, %d tonnes, %.1f meters\n", w.name, w.mass, w.length);
  }

  fclose(fp);
}

void write_files(char *path) {
  printf("# write files\n");
  FILE *fp;
  int x = 32;
  
  fp = fopen(path, "w");
  // fp = stdout; // console output instead of a new file

  fputc('B', fp);
  fputc('\n', fp);
  fprintf(fp, "x = %d\n", x);
  fputs("hello world\n", fp);

  fclose(fp);
}

void write_binary_files() {
  printf("# write binary files\n");
  FILE *fp;
  unsigned char bytes[6] = {5, 37, 0, 88, 255, 12};

  fp = fopen("data/output.bin", "wb");

  fwrite(bytes, sizeof(char), 6, fp);
  
  fclose(fp);
}

void read_binary_files() {
  FILE *fp;
  unsigned char c;

  fp = fopen("data/output.bin", "rb");

  while (fread(&c, sizeof(char), 1, fp) > 0) {
    printf("%d ", c);
  }
  printf("\n");

  fclose(fp);
}