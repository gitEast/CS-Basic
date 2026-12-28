/**
 * @file 12i_student_update_score.c
 * @author Alligator
 * @brief 修改学生成绩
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

const Student* student_find_by_id(const StudentList* const list, int id);
bool student_update_score(StudentList* const list, int id, int score);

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

/**
 * @brief 修改学生成绩
 * @pre 若 list 非 NULL，则指向合法、已初始化且满足数据不变量的 StudentList
 * 对象。
 * @post 列表指针为 NULL、编号不存在或成绩超出范围时，返回 false
 * @param list
 * @param id
 * @param score
 * @return true 操作成功
 * @return false 操作失败
 */
bool student_update_score(StudentList* const list, int id, int score) {
  if (list == NULL) return false;
  if (score < 0 || score > 100) return false;
  Student* p_stu = (Student*)student_find_by_id(list, id);
  if (p_stu == NULL) return false;
  p_stu->score = score;
  return true;
}
