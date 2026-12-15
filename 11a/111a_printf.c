#include <stdio.h>

int main(void)
{
  int value = 10;
  printf("A:%d\n", value);
  {
    int value = 20;
    int count = printf("B:%d\n", value);
    printf("C:%d\n", count);
  }
  printf("D:%d\n", value);
  return 0;
}
