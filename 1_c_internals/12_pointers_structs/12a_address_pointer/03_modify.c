/**
 * @file 03_modify.c
 * @brief 通过指针修改的对象
 * 编译命令：clang -std=c17 -Wall -Wextra -Wconversion -g 03_modify.c -o 03_modify
 */
#include <stdio.h>

int main(void) {
  int x = 42;
  int* p = &x;

  printf("Before modification:\n");

  printf("x  = %d\n", x);
  printf("&x = %p\n)", (void*)&x);
  printf("p  = %p\n", (void*)p);
  printf("&p = %p\n", (void*)&p);
  printf("*p = %d\n", *p);

  *p = 100;

  printf("\nAfter modification:\n");

  printf("x  = %d\n", x);
  printf("&x = %p\n", (void*)&x);
  printf("p  = %p\n", (void*)p);
  printf("&p = %p\n", (void*)&p);
  printf("*p = %d\n", *p);

  printf("\nObject sizes:\n");

  printf("sizeof(x)  = %zu\n", sizeof(x));
  printf("sizeof(p)  = %zu\n", sizeof(p));
  printf("sizeof(*p) = %zu\n", sizeof(*p));

  return 0;
}
