/**
 * @file 12b_02_modify.c
 * @brief 通过参数指针修改调用方对象
 */
#include <stdio.h>

void modify(int *p)
{
  *p = 100;
}

int main(void)
{
  int x = 10;
  modify(&x);
  printf("x = %d\n", x);
  return 0;
}
