/**
 * @file exercise.c
 * @brief 综合练习 Pointer State Controller
 *
 * 编译：gcc -g 02_address.c -o 02_address.exe && 02_address.exe
 */
#include <stddef.h>
#include <stdio.h>

int main(void)
{
  int a = 10;
  int b = 20;
  int c = 30;
  int *p = &a;
  int *q = &b;

  *p = 15;      // S1 p → a 15
  *q = *q + 5;  // S2 q → b 25
  q = p;        // S3 q → a，p → a
  *q = *q * 2;  // S4 q → a 30
  p = &c;       // S5 p → c 30
  *p = *p + *q; // S6; p → c 60
  q = NULL;     // S7
  // S8
  q = &b;       // q → b 25
  *q = *q + 10; // q → b 35

  printf("*p: %d\n", *p);
  printf("*q: %d\n", *q);
  printf("p == &c: %d\n", p == &c);
  printf("q == &b: %d\n", q == &b);
  printf("&p == &q: %d\n", &p == &q);

  return 0;
}