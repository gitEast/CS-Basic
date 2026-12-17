/**
 * @file 05_change.c
 * @author Alligator
 * @brief 改变指针的指向
 * @version 0.1
 * @date 2026-12-16
 *
 * @copyright Copyright (c) 2026
 *
 */

#include <stdio.h>

int main(void) {
  int x = 10;
  int y = 20;

  int* p = &x;
  int* q = p;

  p = &y;  // ①

  *p = 30;  // ②

  *q = 40;  // ③

  q = p;  // ④

  *q = *q + 5;  // ⑤

  printf("x = %d\n", x);
  printf("y = %d\n", y);
  printf("*p = %d\n", *p);
  printf("*q = %d\n", *q);

  printf("p == q   : %d\n", p == q);
  printf("&p == &q : %d\n", &p == &q);

  printf("p  = %p\n", (void*)p);
  printf("q  = %p\n", (void*)q);
  printf("&x = %p\n", (void*)&x);
  printf("&y = %p\n", (void*)&y);

  return 0;
}