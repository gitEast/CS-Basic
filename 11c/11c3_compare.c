#include <stdio.h>

int main(void)
{
  int a = 5;
  int b = 10;

  printf("0 < a = %d\n", 0 < a);
  printf("0 < a < b = %d\n", 0 < a < b);
  printf("0 < a < 1 = %d\n", 0 < a < 1);

  printf("range = %d\n", 0 < a && a < b);

  return 0;
}
