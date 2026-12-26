/**
 * @file 12h_04_students_print.c
 * @author Alligator
 * @brief 结构体数组遍历
 * @version 0.1
 * @date 2026-12-26
 *
 * @copyright Copyright (c) 2026
 *
 */
#include <stdio.h>

typedef struct {
  int no;
  char name[32];
  int score;
} Student;

void student_print(const Student* const stu);

/**
 * @brief 打印学生对象数组
 * @pre count == 0 时，允许 students 为 NULL；count > 0 时，students 指向至少
 * count 个连续、有效且满足 student_print 前置条件的 Student 对象
 * @post 按数组顺序依次输出所有学生的信息；不修改任何学生对象；count == 0
 * 时，不输出学生信息。
 * @param students
 * @param count
 */
void students_print(const Student* students, size_t count) {
  if (students == NULL) return;
  for (size_t i = 0; i < count; i++) {
    student_print(students + i);
  }
}

/**
 * @brief 输出指定学生的编号、姓名及成绩
 * @pre stu 指向有效的学生对象；stu->name 必须包含有效的 C 字符串
 * @param stu const Student *const  禁止通过 stu
 * 指针修改学生对象内部数据；禁止在函数内部修改指针形参 stu 自身的值
 */
void student_print(const Student* const stu) {
  printf("编号：%d\n", stu->no);
  printf("姓名：%s\n", stu->name);
  printf("成绩：%d\n", stu->score);
}
