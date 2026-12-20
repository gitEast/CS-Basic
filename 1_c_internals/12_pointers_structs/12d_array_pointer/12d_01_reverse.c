/**
 * @file 12d_01_reverse.c
 * @author Alligator
 * @brief 数组反转
 * @version 0.1
 * @date 2026-12-21
 *
 * @copyright Copyright (c) 2026
 *
 */
#include <stddef.h>

void reverse(int* arr, size_t len) {
  if (len < 2) return;
  if (arr == NULL) return;
  int* start = arr;
  int* end = arr + len;
  int temp;
  while (start < end) {
    temp = *start;
    *start = *--end;
    *end = temp;
    start++;
  }
}