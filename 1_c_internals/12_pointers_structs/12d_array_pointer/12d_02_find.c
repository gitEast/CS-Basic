/**
 * @file 12d_02_find.c
 * @author Alligator
 * @brief 数组元素查找
 * @version 0.1
 * @date 2026-12-21
 *
 * @copyright Copyright (c) 2026
 *
 */
#include <stddef.h>

const int* find(const int* arr, size_t len, int value) {
  if (len == 0) return NULL;
  if (arr == NULL) return NULL;
  const int* end = arr + len;
  while (arr != end) {
    if (*arr == value) return arr;
    arr++;
  }
  return NULL;
}