#include <stddef.h>

/**
 * @brief 统计指定字符
 * PreConditions:
 *    str 指向有效的、以 '\0' 结尾的 C 字符串
 * @param str
 * @param target
 * @return size_t
 */
size_t count_char(const char* str, char target) {
  size_t res = 0;
  while (*str != '\0') {
    if (*str == target) res++;
    str++;
  }
  return res;
}