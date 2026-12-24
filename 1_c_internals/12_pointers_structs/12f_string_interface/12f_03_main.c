/**
 * @file 12f_03_main.c
 * @author Alligator
 * @brief my_strcmp 与 string_copy 综合测试
 * @version 0.1
 * @date 2026-12-25
 *
 * @copyright Copyright (c) 2026
 *
 */

#include <assert.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>

int my_strcmp(const char* lhs, const char* rhs);
bool string_copy(char* dst, size_t capacity, const char* src);

int main(void) {
  // 1. 字符串比较
  assert(my_strcmp("abc", "abc") == 0);
  assert(my_strcmp("abc", "abd") < 0);
  assert(my_strcmp("abc", "ab") > 0);
  assert(my_strcmp("", "a") < 0);
  assert(my_strcmp("", "") == 0);
  assert(my_strcmp("\xFF", "\x01") > 0);

  // 2. 普通字符串复制
  char a[8] = "ABCD";
  assert(string_copy(a, sizeof(a), "Hi"));
  assert(strcmp(a, "Hi") == 0);

  // 3. 空字符串复制
  char b[8] = "ABCD";
  assert(string_copy(b, sizeof(b), ""));
  assert(b[0] == '\0');

  // 4. 容量恰好足够
  char c[6];
  assert(string_copy(c, sizeof(c), "Hello"));
  assert(strcmp(c, "Hello") == 0);

  // 5. 容量不足，目标数组保持不变
  char d[5] = "ABCD";
  assert(!string_copy(d, sizeof(d), "Hello"));
  assert(memcmp(d, "ABCD", sizeof(d)) == 0);

  puts("All tests passed.");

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

/**
 * @brief 字符串拷贝
 * Preconditions:
 *    非空源指针指向有效字符串
 *    目标实际可写容量与传入容量相符
 *    源和目标复制区域不重叠
 * Postconditions
 *    目标容量不足 ｜ dst 或 src 为 NULL ｜ capacity 为 0
 * @param dst 目标缓冲区首元素地址
 * @param capacity 目标缓冲区容量，包括终止符
 * @param src 源字符串首字符地址
 * @return true 完全复制成功
 * @return false 复制失败，目标缓冲区保持原状
 */
bool string_copy(char* dst, size_t capacity, const char* src) {
  if (dst == NULL || src == NULL) return false;
  if (capacity <= strlen(src)) return false;

  for (size_t i = 0; i < capacity; i++) {
    dst[i] = src[i];
    if (src[i] == '\0') break;
  }
  return true;
}
