/**
 * @file 06_pointer.c
 * @author Alligator
 * @brief 比较对象与指针的大小
 * @version 0.1
 * @date 2026-12-16
 *
 * @copyright Copyright (c) 2026
 *
 */
#include <stdio.h>

int main(void) {
  printf("sizeof(char)     = %zu\n", sizeof(char));    // 1
  printf("sizeof(int)      = %zu\n", sizeof(int));     // 4
  printf("sizeof(double)   = %zu\n", sizeof(double));  // 8

  printf("\n");

  printf("sizeof(char *)   = %zu\n", sizeof(char*));    // 8
  printf("sizeof(int *)    = %zu\n", sizeof(int*));     // 8
  printf("sizeof(double *) = %zu\n", sizeof(double*));  // 8

  return 0;
}