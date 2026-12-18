/**
 * @file 12b_03_modify.c
 * @brief 指针参数的复制与修改
 */
#include <stdio.h>

void modify(int *q, int *other)
{
  *q = 100;  // 操作 A
  q = other; // 操作 B
  *q = 200;  // 操作 C
}

int main(void)
{
  int x = 10;
  int y = 20;
  int *p = &x;

  modify(p, &y);

  printf("x = %d\n", x);
  printf("y = %d\n", y);
  printf("*p = %d\n", *p);

  return 0;
}
