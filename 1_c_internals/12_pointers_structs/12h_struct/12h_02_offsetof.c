/**
 * @file 12h_02_offsetof.c
 * @author Alligator
 * @brief 使用标准语言机制测量结构体布局
 * @version 0.1
 * @date 2026-12-26
 *
 * @copyright Copyright (c) 2026
 *
 */

#include <stddef.h>
#include <stdio.h>

typedef struct {
  char a;
  int b;
  char c;
} Record;

int main(void) {
  printf("Size:      %zu\n", sizeof(Record));
  printf("Alignment: %zu\n", _Alignof(Record));

  printf("Offset a:  %zu\n", offsetof(Record, a));
  printf("Offset b:  %zu\n", offsetof(Record, b));
  printf("Offset c:  %zu\n", offsetof(Record, c));

    return 0;
}