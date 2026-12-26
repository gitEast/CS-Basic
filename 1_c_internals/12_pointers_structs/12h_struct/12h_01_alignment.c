/**
 * @file 12h_01_alignment.c
 * @author Alligator
 * @brief 测量当前平台各类型的大小与对齐要求
 * @version 0.1
 * @date 2026-12-26
 *
 * @copyright Copyright (c) 2026
 *
 */
#include <stdio.h>

int main(void) {
  printf("%-12s %8s %12s\n", "Type", "Size", "Alignment");

  printf("%-12s %8zu %12zu\n", "char", sizeof(char), _Alignof(char));

  printf("%-12s %8zu %12zu\n", "short", sizeof(short), _Alignof(short));

  printf("%-12s %8zu %12zu\n", "int", sizeof(int), _Alignof(int));

  printf("%-12s %8zu %12zu\n", "long", sizeof(long), _Alignof(long));

  printf("%-12s %8zu %12zu\n", "long long", sizeof(long long),
         _Alignof(long long));

  printf("%-12s %8zu %12zu\n", "float", sizeof(float), _Alignof(float));

  printf("%-12s %8zu %12zu\n", "double", sizeof(double), _Alignof(double));

  printf("%-12s %8zu %12zu\n", "int *", sizeof(int*), _Alignof(int*));

  printf("%-12s %8zu %12zu\n", "void *", sizeof(void*), _Alignof(void*));

  return 0;
}