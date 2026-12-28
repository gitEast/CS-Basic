/**
 * @file 12i_01_student_add.c
 * @author Alligator
 * @brief 添加学生
 * @version 0.1
 * @date 2026-12-29
 *
 * @copyright Copyright (c) 2026
 *
 */
#include <assert.h>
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

bool student_add(StudentList* list, int id, const char* name, int score);

/**
 * @brief 添加学生
 * @pre 若 list 非 NULL，则指向合法、已初始化且满足数据不变量的 StudentList
 * 对象。
 * @pre 若 name 非 NULL，则指向有效的 C 字符串。
 * @post 成功时，将新学生追加至有效记录末尾，count 增加 1。
 * @post 失败时，原列表保持不变。
 * @param list 待修改的学生列表。
 * @param id 学生编号。
 * @param name 学生姓名，不通过此指针修改源字符串。
 * @param score 学生成绩。
 * @return true 操作失败。
 * @return false 操作成功。
 */
bool student_add(StudentList* list, int id, const char* name, int score) {
  if (list == NULL) return false;
  if (list->count >= MAX_STUDENTS) return false;

  for (size_t i = 0; i < list->count; i++) {
    if ((list->students + i)->id == id) return false;
  }
  if (name == NULL) return false;
  size_t len = strlen(name);
  if (len == 0 || len >= 32) return false;
  if (score < 0 || score > 100) return false;

  Student stu = {.id = id, .score = score};
  strcpy(stu.name, name);
  *(list->students + list->count) = stu;

  list->count++;

  return true;
}
