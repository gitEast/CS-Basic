/**
 * @file 12h_05_student_find.c
 * @author Alligator
 * @brief 查找指定学生
 * @version 0.1
 * @date 2026-12-26
 *
 * @copyright Copyright (c) 2026
 *
 */
#include <stddef.h>
#include <stdio.h>

typedef struct {
  int no;
  char name[32];
  int score;
} Student;

void student_print(const Student* const stu);
Student* student_find(Student* students, size_t count, int no);

int main(void) {
  Student students[] = {{1, "Alice", 90}, {2, "Bob", 85}, {3, "Carol", 95}};

  Student* result = student_find(students, 3, 2);
  student_print(result);

  if (result != NULL) {
    result->score = 100;
  }
  student_print(result);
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
