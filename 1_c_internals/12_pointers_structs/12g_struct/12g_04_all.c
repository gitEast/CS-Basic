/**
 * @file 12g_04_all.c
 * @author Alligator
 * @brief 综合测试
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

typedef struct {
  int no;
  char name[32];
  int score;
} Student;

bool string_copy(char* dst, size_t capacity, const char* src);
bool student_init(Student* const stu, int no, const char* name, int score);
bool student_set_score(Student* const stu, int score);
void student_print(const Student* const stu);

int main(void) {
  Student stu = {0};

  if (!student_init(&stu, 1, "Alice", 90)) {
    return 1;
  }

  student_print(&stu);

  printf("\n--- 合法修改 ---\n");
  bool success = student_set_score(&stu, 95);
  printf("修改结果：%s\n", success ? "成功" : "失败");
  student_print(&stu);

  printf("\n--- 非法修改 ---\n");
  success = student_set_score(&stu, 101);
  printf("修改结果：%s\n", success ? "成功" : "失败");
  student_print(&stu);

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
 * @brief 学生成绩修改
 * @pre stu 指向有效且可写的 Student 对象
 * @param stu 待修改的学生对象地址
 * @param score 要修改的目标成绩
 * @return true 修改成功
 * @return false 修改失败，保持原成绩
 */
bool student_set_score(Student* const stu, int score) {
  // 成绩合法范围 0-100 限制
  if (score < 0 || score > 100) return false;
  stu->score = score;
  return true;
}

/**
 * @brief 输出指定学生的编号、姓名及成绩
 * @pre stu 指向有效的学生对象；stu->name 必须包含有效的 C 字符串
 * @param stu const Student *const  禁止通过 stu 指针修改学生对象内部数据
 */
void student_print(const Student* const stu) {
  printf("编号：%d\n", stu->no);
  printf("姓名：%s\n", stu->name);
  printf("成绩：%d\n", stu->score);
}