
#include <stdio.h>

int main(void)
{
  int data[] = {2, 4, 6, 8, 10};

  int temp = data[0];
  data[0] = data[4];
  data[4] = temp;

  for (int i = 0; i < 5; i++)
  {
    printf("%d ", data[i]);
  }
  printf("\n");

  return 0;
}
