/**
 * @file 12f_02_string_copy.c
 * @author Alligator
 * @brief 字符串拷贝
 * @version 0.1
 * @date 2026-12-25
 *
 * @copyright Copyright (c) 2026
 *
 */
#include <stdbool.h>
#include <stddef.h>
#include <string.h>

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
