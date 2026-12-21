/**
 * @brief 原地转换小写字母
 * Preconditions:
 *    str 指向有效且可修改的 C 字符串
 *    采用 ASCII 编码假设
 * Postconditions:
 *    将所有小写英文字母转换为大写字母
 *    其他字符保持不变
 *    不改变字符串长度及终止符位置
 */
void ascii_to_upper(char* str) {
  while (*str != '\0') {
    char c = *str;
    if (c >= 'a' && c <= 'z') {
      *str = 'A' + c - 'a';
    }
    str++;
  }
}