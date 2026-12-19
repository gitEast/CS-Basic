/**
 * @file 12b_05_const.c
 * @author Alligator
 * @brief 编译器诊断
 * @version 0.1
 * @date 2026-12-19
 *
 * @copyright Copyright (c) 2026
 * @compile clang -std=c17 -Wall -Wextra -Wconversion -g 12b_05_const.c -o
 * 12b_05_const
 */
#include <stdio.h>

int main(void) {
  int x = 10;
  int y = 20;

  const int* p1 = &x;        // pointer to const int
  int* const p2 = &x;        // const pointer to int
  const int* const p3 = &x;  // const pointer to const int

  // p1 = &y;    // p1 -> y: 20
  // *p1 = 100;  // const int 禁止

  // p2 = &y;  // const pointer 禁止
  // *p2 = 100;  // p2 -> x: 100

  // p3 = &y;  // const pointer 禁止
  *p3 = 100;  // const int 禁止

  printf("%d\n", *p1);
  printf("%d\n", *p2);
  printf("%d\n", *p3);

  (void)y;  // 避免暂时未使用 y 而产生编译器警告

  return 0;
}