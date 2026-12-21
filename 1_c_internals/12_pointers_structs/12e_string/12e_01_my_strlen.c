#include <stddef.h>

/**
 * @brief 计算字符串长度
 * Preconditions:
 *    str 指向有效的、以'\0' 结尾的 C 字符串
 */
size_t my_strlen(const char* str) {
  size_t res = 0;
  while (*str != '\0') {
    res++;
    str++;
  }
  return res;
}