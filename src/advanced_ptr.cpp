#include <cstddef>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <stdlib.h>


void *my_malloc(size_t n) {
  void *p = malloc(n);
  if (p == NULL) {
    std::cout << "Memory alloc of " << n << "bits failed";
    exit(EXIT_FAILURE);
  }
  return p;
}

char *dump(const char *str) {
  if (str == NULL) {
    return NULL;
  }

  char *copy = static_cast<char *>(malloc(strlen(str) + 1));

  if (copy == NULL) {
    return NULL;
  }

  strcpy(copy, str);
  return copy;
}

int *create_arr(int n, int initial_value) {
  int *arr = static_cast<int *>(malloc(n * sizeof(int)));

  if (arr == NULL) {
    return NULL;
  }

  for (int i = 0; i < n; i++) {
    arr[i] = initial_value;
  }

  return arr;
}

void init_struct() {
  struct point {
    int x, y;
  };
  struct rectangle {
    struct point upper_left, lower_right;
  };
  struct rectangle *p;

  p=static_cast<rectangle *>(malloc(sizeof(struct rectangle)));

  if (p!=NULL) {
    p->lower_right.x=20;
    p->lower_right.y=15;
    p->upper_left.x=10;
    p->upper_left.y=25;
  }
};