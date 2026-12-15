#include <stdio.h>

int main(void)
{
  int a = 10;
  int b = 5;

  if (a > 0)
    if (b > 10)
      printf("A\n");
    else
      printf("B\n");

  printf("C\n");

  return 0;
}
