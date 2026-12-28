/**
 * @file 12i_03_student_find_by_name.c
 * @author Alligator
 * @brief 按姓名查找学生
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
 * @brief 按姓名查找学会说呢个
 * @pre 若 list 非 NULL，则指向合法、已初始化且满足数据不变量的 StudentList
 * 对象。
 * @pre 若 name 非 NULL，则指向有效的 C 字符串
 * @param list 查找的学生列表对象
 * @param name 目标学生姓名
 * @return const Student* 对应学生记录的地址
 */
const Student* student_find_by_name(const StudentList* const list,
                                    const char* name) {
  if (list == NULL) return NULL;
  if (name == NULL) return NULL;

  for (size_t i = 0; i < list->count; i++) {
    const Student* stu = list->students + i;
    if (strcmp(stu->name, name) == 0) return stu;
  }

  return NULL;
}
