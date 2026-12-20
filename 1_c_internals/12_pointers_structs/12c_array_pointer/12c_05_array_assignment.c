#include <stdio.h>

int main(void) {
  int a[3] = {10, 20, 30};
  int b[3] = {40, 50, 60};

  int* p = a;
  int (*q)[3] = &a;

  // a = b;
  // *q = b;

  printf("*p before: %d\n", *p);
  printf("(*q)[0] before: %d\n", (*q)[0]);

  p = b;
  q = &b;

  printf("*p after: %d\n", *p);
  printf("(*q)[0] after: %d\n", (*q)[0]);

  return 0;
}