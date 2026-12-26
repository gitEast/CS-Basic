/**
 * @file 12g_01_student_init.c
 * @author Alligator
 * @brief 学生信息初始化
 * @version 0.1
 * @date 2026-12-26
 *
 * @copyright Copyright (c) 2026
 *
 */
#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>

typedef struct Student Student;  // 不完整类型 incomplete type
struct Student {
  int no;
  char name[32];
  int score;
};

bool string_copy(char* dst, size_t capacity, const char* src);
bool student_init(Student* const stu, int no, const char* name, int score);

int main(void) {
  Student stu = {0};
  bool success = student_init(&stu, 1, "Alice", 90);
  if (success) {
    printf("初始化成功：编号 %d 姓名 %s 成绩 %d\n", stu.no, stu.name,
           stu.score);
  } else {
    printf("初始化失败\n");
  }
}

/**
 * @brief 学生信息初始化
 * Preconditions:
 *    stu 指向有效且可写的 Student 对象
 *    name 指向合法的 C 字符串
 *    源字符串与目标字符串数组的存储区域不重叠
 * @param stu
 * @param no
 * @param name
 * @param score
 * @return true 正确设置全部成员
 * @return false 初始化失败，保持原对象不变
 */
bool student_init(Student* const stu, int no, const char* name, int score) {
  // 因为只有字符串复制存在不可控性，可能设置失败，所以先对 name 进行操作
  bool is_name_copied = string_copy(stu->name, sizeof(stu->name), name);
  if (!is_name_copied) return false;
  stu->no = no;
  stu->score = score;
  return true;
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
