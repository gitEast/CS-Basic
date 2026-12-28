/**
 * @file 12i_02_student_find_by_id.c
 * @author Alligator
 * @brief 按编号查找学生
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
 * @brief 按编号查找学生
 * @pre 若 list 非 NULL，则指向合法、已初始化且满足数据不变量的 StudentList
 * 对象。
 * @post 若 返回 NULL，则未找到
 * @param list
 * @param id
 * @return Student* 对应学生对象的地址
 */
const Student* student_find_by_id(const StudentList* const list, int id) {
  if (list == NULL) return NULL;

  for (size_t i = 0; i < list->count; i++) {
    const Student* p_stu = list->students + i;
    if (p_stu->id == id) return p_stu;
  }

  return NULL;
}
