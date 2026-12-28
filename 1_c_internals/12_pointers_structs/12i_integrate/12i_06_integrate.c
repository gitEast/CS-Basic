/**
 * @file 12i_06_integrate.c
 * @author Alligator
 * @brief 集成测试
 * @version 0.1
 * @date 2026-12-29
 *
 * @copyright Copyright (c) 2026
 *
 */
#include <assert.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>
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
const Student* student_find_by_id(const StudentList* const list, int id);
bool student_update_score(StudentList* const list, int id, int score);
const Student* student_find_by_name(const StudentList* const list,
                                    const char* name);
bool student_average_score(const StudentList* list, double* average);

int main(void) {
  StudentList list = {0};

  /** 添加功能 */
  {
    // 1. 正常添加学生
    bool result = student_add(&list, 1, "Alice", 90);
    assert(result == true);
    assert(list.count == 1);
    assert(list.students[0].score == 90);
    assert(strcmp(list.students[0].name, "Alice") == 0);
    // 2. 拒绝重复编号
    bool result2 = student_add(&list, 1, "Alex", 95);
    assert(result2 == false);
    assert(list.count == 1);
    // 3. 拒绝 -1 和 101
    bool result3 = student_add(&list, 2, "Bob", -1);
    bool result4 = student_add(&list, 3, "Clair", 101);
    assert(result3 == false);
    assert(result4 == false);
    assert(list.count == 1);
    // 4. 拒绝空字符串
    bool result5 = student_add(&list, 4, "", 95);
    assert(result5 == false);
    assert(list.count == 1);
    // 5. 接受 31 字节姓名，拒绝 32 字节姓名
    bool result6 = student_add(&list, 5, "1234567890123456789012345678901", 95);
    assert(result6 == true);
    assert(list.count == 2);
    bool result7 =
        student_add(&list, 6, "12345678901234567890123456789012", 95);
    assert(result7 == false);
    assert(list.count == 2);
    // 7. 正确处理 NULL 参数
    bool result8 = student_add(NULL, 200, "David", 95);
    assert(result8 == false);
    // 6. 拒绝满列表的添加操作
    size_t count = MAX_STUDENTS - list.count;
    for (size_t i = 0; i < count; i++) {
      student_add(
          &list, (int)i + 100,
          (char[]){'A', (char)('0' + i / 10), (char)('0' + i % 10), '\0'}, 95);
    }
    assert(list.count == MAX_STUDENTS);
    bool result9 = student_add(&list, 200, "David", 95);
    assert(result9 == false);
  }

  /** 查找功能 */
  {
    // 1. 查找存在与不存在的编号
    const Student* stu1 = student_find_by_id(&list, 1);
    assert(stu1 != NULL);
    assert(stu1->id == 1);
    const Student* stu2 = student_find_by_id(&list, 100000);
    assert(stu2 == NULL);
    // 2. 查找存在与不存在的姓名
    const Student* stu3 = student_find_by_name(&list, "Alice");
    assert(stu3 != NULL);
    assert(strcmp(stu3->name, "Alice") == 0);
    const Student* stu4 = student_find_by_name(&list, "100000");
    assert(stu4 == NULL);
    // 3. 同名学生返回第一条匹配记录
    strcpy(list.students[1].name, "Alice");
    const Student* stu5 = student_find_by_name(&list, "Alice");
    assert(stu5 != NULL);
    assert(stu5->id == 1);
  }

  /** 修改功能 */
  {
    // 1. 合法修改后可以查询到新成绩
    bool result1 = student_update_score(&list, 1, 100);
    assert(result1 == true);
    assert(list.students[0].score == 100);
    // 2. 非法修改后原成绩保持不变
    bool result2 = student_update_score(&list, 1, 101);
    assert(result2 == false);
    assert(list.students[0].score == 100);
  }

  /** 统计功能 */
  {
    // 1. 正确计算带小数的平均成绩
    double average;
    bool result1 = student_average_score(&list, &average);
    assert(result1 == true);
    printf("平均成绩：%.2f\n", average);
    // 2. 空列表计算失败，且输出对象保持不变
    StudentList list2 = {0};
    bool result2 = student_average_score(&list2, &average);
    assert(result2 == false);
    printf("空列表计算失败，平均成绩：%.2f\n", average);
    // 3. 正确处理 NULL 参数
    bool result3 = student_average_score(&list, NULL);
    assert(result3 == false);
  }

  printf("✅ All tests passed.\n");

  return 0;
}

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
