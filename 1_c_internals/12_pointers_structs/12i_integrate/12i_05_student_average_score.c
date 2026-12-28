/**
 * @file 12i_student_average_score.c
 * @author Alligator
 * @brief 统计平均成绩
 * @version 0.1
 * @date 2026-12-29
 *
 * @copyright Copyright (c) 2026
 *
 */
#include <stdbool.h>
#include <stddef.h>
#include <string.h>

#define MAX_STUDENTS 100

typedef struct {
  int id;
  char name[32];
  int score;
} Student;

typedef struct {
  Student students[MAX_STUDENTS];
  size_t count;
} StudentList;

/**
 * @brief 计算平均成绩
 * @pre 若 list 非 NULL，则指向合法的、已初始化且满足数据不变量的 StudentList
 * 对象。
 * @pre 若 average 非 NULL，则指向合法且可写的 double 对象。
 * @post 成功时写入平均成绩，失败时保持输出对象不变。
 * @param list
 * @param average
 * @return true 操作成功
 * @return false 操作失败
 */
bool student_average_score(const StudentList* list, double* average) {
  if (list == NULL || list->count == 0 || average == NULL) return false;

  double total = 0;
  for (size_t i = 0; i < list->count; i++) {
    total += (double)((list->students + i)->score);
  }
  *average = total / (double)list->count;

  return true;
}
