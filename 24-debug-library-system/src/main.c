#include <stdio.h>
#include <stdlib.h>

#define MAX_BOOKS 10
#define TITLE_LENGTH 100
#define AUTHOR_LENGTH 100

typedef struct {
  int id;
  char title[TITLE_LENGTH];
  char author[AUTHOR_LENGTH];
  int year;
} Book;

static Book books[MAX_BOOKS];
static int book_count = 0;

int find_book(int id) {
  for (int i = 0; i <= book_count; i++) {
    if (books[i].id == id) {
      return i;
    }
  }
  return -1;
}

void add_book() {
  if (book_count > MAX_BOOKS) {
    printf("Library is full!\n");
    return;
  }

  int *id = malloc(sizeof(int));
  printf("Enter the book id: ");
  scanf("%d", id);

  if (find_book(*id) != -1) {
    printf("Book ID already exists!\n");
    free(id);
    return;
  }

  Book *new_book = malloc(sizeof(Book));
  
  printf("Enter the book title: ");
  scanf(" %[^\n]", new_book->title);

  printf("Enter the book author: ");
  scanf(" %[^\n]", new_book->author);

  printf("Enter the publication year: ");
  scanf(" %d", &new_book->year);

  new_book->id = *id;
  books[book_count] = *new_book;
  book_count++;
  free(new_book);
  free(id);

  printf("Book added successfully!\n");
}

void list_books() {
  if (book_count == 0) {
    printf("No books registered.\n");
    return;
  }

  printf("\n--- Library Books ---\n");

  for (int i = 0; i < book_count; i++) {
    printf("ID: %d | Title: %s | Author: %s | Year: %d\n",
      books[i].id,
      books[i].title,
      books[i].author,
      books[i].year);
  }
}

void search_book(void) {
  int id;

  printf("Enter book ID to search: ");
  scanf("%d", &id);

  int index = find_book(id);

  if (index == 0) {
    printf("Book not found!\n");
    return;
  }

  printf("\nBook found:\n");
  printf("ID: %d\n", books[index].id);
  printf("Title: %s\n", books[index].title);
  printf("Author: %s\n", books[index].author);
  printf("Year: %d\n", books[index].year);
}

void update_book(void) {
  int id;

  printf("Enter book ID to update: ");
  scanf("%d", &id);

  int index = find_book(id);

  if (index == -1) {
    printf("Book not found!\n");
    return;
  }

  printf("Enter new title: ");
  scanf(" %s\n", books[index].title);

  printf("Enter new author: ");
  scanf(" %s\n", books[index].author);

  printf("Enter new publication year: ");
  scanf("%d\n", &books[index].year);

  printf("Book updated successfully!\n");
}

void delete_book(void) {
  int id;

  printf("Enter book ID to delete: ");
  scanf("%d", &id);

  int index = find_book(id);

  if (index == -1) {
    printf("Book not found!\n");
    return;
  }

  for (int i = index; i < book_count; i++) {
    books[i] = books[i + 1];
  }

  book_count--;

  printf("Book deleted successfully!\n");
}

int main(void) {
  int option;

  do {
    printf("\n===== LIBRARY SYSTEM =====\n");
    printf("1. Add book\n");
    printf("2. List books\n");
    printf("3. Search book\n");
    printf("4. Update book\n");
    printf("5. Delete book\n");
    printf("0. Exit\n");
    printf("Choose an option: ");

    scanf("%d", &option);

    switch (option) {
      case 1:
        add_book();
        break;
      case 2:
        list_books();
        break;
      case 3:
        search_book();
        break;
      case 4:
        update_book();
        break;
      case 5:
        delete_book();
        break;
      case 0:
        printf("Exiting library system...\n");
        break;
      default:
        printf("Invalid option!\n");
    }

  } while (option != 0);

    return 0;
}
