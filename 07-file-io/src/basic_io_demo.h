#ifndef BASIC_IO_DEMO_H
#define BASIC_IO_DEMO_H

struct read_result {
  int exit;
  char *msg;
  char *content;
};

struct whale {
  char name[512];
  float length;
  int mass;
};

struct read_result read_files_with_struct(char *path);
void set_msg(struct read_result *r, char *new_msg);
void reading_files();
void basic_file_read(char *path);
void reading_lines(char *path);
char* read_and_copy(char *path);
void read_formatted_input(char *path);
void write_files(char *path);
void write_binary_files();
void read_binary_files();

#endif