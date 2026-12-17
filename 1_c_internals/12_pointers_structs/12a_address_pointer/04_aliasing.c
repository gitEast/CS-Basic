/**
 * @file 04_aliasing.c
 * @brief 指针对象的独立性及目标对象的共享关系
 * 编译命令：clang -std=c17 -Wall -Wextra -Wconversion -g 04_aliasing.c -o
 * 04_aliasing
 */
#include <stdio.h>

int main(void) {
  int x = 42;
  int* p = &x;
  int* q = p;

  printf("Before modification:\n");

  printf("x  = %d\n", x);
  printf("&x = %p\n", (void*)&x);

  printf("p  = %p\n", (void*)p);
  printf("&p = %p\n", (void*)&p);
  printf("*p = %d\n", *p);

  printf("q  = %p\n", (void*)q);
  printf("&q = %p\n", (void*)&q);
  printf("*q = %d\n", *q);

  printf("\np == q   : %d\n", p == q);
  printf("&p == &q : %d\n", &p == &q);

  *q = 100;

  printf("\nAfter modification:\n");

  printf("x  = %d\n", x);
  printf("*p = %d\n", *p);
  printf("*q = %d\n", *q);

  return 0;
}
