#include <assert.h>
#include <stddef.h>
#include <stdio.h>

typedef struct {
  int no;
  char name[32];
  int score;
} Student;

void student_print(const Student* const stu);
Student* student_find(Student* students, size_t count, int no);
void students_print(const Student* students, size_t count);

int main(void) {
  Student students[] = {{1, "Alice", 90}, {2, "Bob", 85}, {1, "Carol", 95}};

  size_t count = sizeof(students) / sizeof(students[0]);

  // 1. 查找第一个匹配对象
  Student* result = student_find(students, count, 1);
  assert(result == &students[0]);

  // 2. 通过返回的指针修改原对象
  result->score = 100;
  assert(students[0].score == 100);
  assert(students[2].score == 95);

  // 3. 未找到匹配对象
  assert(student_find(students, count, 99) == NULL);

  // 4. 空数组情况
  assert(student_find(NULL, 0, 1) == NULL);
  assert(student_find(students, 0, 1) == NULL);

  // 5. 遍历输出
  students_print(students, count);
  students_print(NULL, 0);

  puts("All tests passed.");

  return 0;
}

/**
 * @brief 查找指定学生
 * @post 未找到匹配对象时，返回 NULL
 * @param students
 * @param count
 * @param no
 * @return Student*
 */
Student* student_find(Student* students, size_t count, int no) {
  if (students == NULL) return NULL;
  Student* tail = students + count;
  while (students != tail) {
    if (students->no == no) return students;
    students++;
  }

  return NULL;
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
