#include <stdio.h>

int main(void)
{
  int scores[4] = {59, 60, 60, 61};

  size_t count = sizeof(scores) / sizeof(scores[0]);
  int passed = 0;

  for (size_t i = 0; i < count; i++)
  {
    if (scores[i] >= 60)
    {
      passed++;
    }
  }

  printf("passed = %d\n", passed);

  return 0;
}