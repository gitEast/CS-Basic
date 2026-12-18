/**
 * @file 12b_01_swap.c
 * @brief 验证独立对象
 */
#include <stdio.h>

void swap(int a, int b)
{
  printf("&a = %p, &b = %p\n", (void *)&a, (void *)&b);

  int temp = a;
  a = b;
  b = temp;

  printf("Inside swap: a = %d, b = %d\n", a, b);
}

int main(void)
{
  int x = 10;
  int y = 20;

  printf("&x = %p, &y = %p\n", (void *)&x, (void *)&y);
  swap(x, y);
  printf("After swap: x = %d, y = %d\n", x, y);

  return 0;
}