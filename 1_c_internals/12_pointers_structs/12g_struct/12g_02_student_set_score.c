/**
 * @file 12g_02_student_set_score.c
 * @author Alligator
 * @brief 学生成绩修改
 * @version 0.1
 * @date 2026-12-26
 *
 * @copyright Copyright (c) 2026
 *
 */
#include <stdbool.h>

typedef struct {
  int no;
  char name[32];
  int score;
} Student;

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
