/**
 * 实验目标：通过一次有意制造的编译错误，理解一下问题
 *  1. Clang 如何报告错误
 *  2. 为什么编译错误发生在程序运行之前
 *  3. 如何根据报错定位代码中的问题。
 */
#include <stdio.h>

int main(void)
{
  int x = 10;

  {
    int y = 20;
    printf("%d\n", x + y);
  }

  printf("%d\n", x);

  return 0;
}
