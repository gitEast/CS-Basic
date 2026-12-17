#include <float.h>
#include <limits.h>
#include <stdio.h>

int main(void) {
  int x = 42;
  int y = 42;
  char c = 'A';
  double d = 3.14;

  printf("x: address=%p, size=%zu\n", (void*)&x, sizeof(x));
  printf("y: address=%p, size=%zu\n", (void*)&y, sizeof(y));
  printf("c: address=%p, size=%zu\n", (void*)&c, sizeof(c));
  printf("d: address=%p, size=%zu\n", (void*)&d, sizeof(d));

  printf("CHAR_BIT=%d\n", CHAR_BIT);  // 一个 C 字节包含多少 bit
  printf("DBL_DIG=%d\n", DBL_DIG);    // double 类型能够保证的十进制有效数字精度

  return 0;
}