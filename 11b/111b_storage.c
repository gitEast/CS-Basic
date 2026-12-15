/**
 * 通过对比明确初始化的对象，验证自动存储期与静态存储期的差异
 */

#include <stdio.h>

int global_count;

void test(void)
{
  int automatic_count = 0;
  static int static_count;

  automatic_count++;
  static_count++;

  printf("automatic = %d, static = %d\n", automatic_count, static_count);
}

int main(void)
{
  printf("global = %d\n", global_count); // 0

  test(); // automatic = 1, static = 1
  test(); // automatic = 1, static = 2
  test(); // automatic = 1, static = 3

  return 0;
}
