/**
 * @file 12g_03_student_print.c
 * @author Alligator
 * @brief 输出指定学生的编号、姓名及成绩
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
