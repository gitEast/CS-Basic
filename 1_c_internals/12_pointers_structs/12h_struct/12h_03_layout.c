/**
 * @file 12h_03_layout.c
 * @author Alligator
 * @brief 排列顺序改变导致的结构体大小调整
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
  double b;
  char c;
  int d;
} RecordA;

typedef struct {
  double b;
  int d;
  char a;
  char c;
} RecordB;

int main(void) {
  printf("RecordA: size=%zu, alignment=%zu\n", sizeof(RecordA),
         _Alignof(RecordA));

  printf("a=%zu, b=%zu, c=%zu, d=%zu\n", offsetof(RecordA, a),
         offsetof(RecordA, b), offsetof(RecordA, c), offsetof(RecordA, d));

  printf("RecordB: size=%zu, alignment=%zu\n", sizeof(RecordB),
         _Alignof(RecordB));

  printf("a=%zu, b=%zu, c=%zu, d=%zu\n", offsetof(RecordB, a),
         offsetof(RecordB, b), offsetof(RecordB, c), offsetof(RecordB, d));

    return 0;
}
