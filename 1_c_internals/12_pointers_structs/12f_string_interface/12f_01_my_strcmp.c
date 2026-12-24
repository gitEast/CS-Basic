/**
 * @file 12f_01_my_strcmp.c
 * @author Alligator
 * @brief 字符串比较
 * @version 0.1
 * @date 2026-12-23
 *
 * @copyright Copyright (c) 2026
 *
 */
#include <stdio.h>

int my_strcmp(const char* lhs, const char* rhs);

int main(void) {
  printf("%d\n", my_strcmp("abc", "abc"));
  printf("%d\n", my_strcmp("abc", "abd"));
  printf("%d\n", my_strcmp("abc", "ab"));
  printf("%d\n", my_strcmp("", "a"));
  return 0;
}

/**
 * @brief
 * Preconditions:
 *   lhs 和 rhs 均指向有效的、以空字符终止的字符串
 *
 * @param lhs
 * @param rhs
 * @return int
 */
int my_strcmp(const char* lhs, const char* rhs) {
  while (*lhs != '\0' || *rhs != '\0') {
    unsigned char l = (unsigned char)*lhs;
    unsigned char r = (unsigned char)*rhs;
    if (l != r) return l - r;
    lhs++;
    rhs++;
  }
  return 0;
}