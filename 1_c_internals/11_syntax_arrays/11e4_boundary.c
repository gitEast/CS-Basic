#include <stdio.h>

int main(void)
{
  int numbers[4] = {10, 20, 30, 40};

  for (int i = 0; i <= 4; i++)
  {
    if (i >= 0 && i < 4)
    {
      printf("numbers[%d] = %d\n", i, numbers[i]);
    }
    else
    {
      printf("Invalid index: %d\n", i);
    }
  }

  return 0;
}
