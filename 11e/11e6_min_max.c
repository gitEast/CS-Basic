#include <stdio.h>

int main(void)
{
  int scores[4] = {7, 7, 7, 7};
  int min = scores[0];
  int max = scores[0];
  size_t count = sizeof(scores) / sizeof(scores[0]);

  for (size_t i = 1; i < count; i++)
  {
    if (min > scores[i])
      min = scores[i];
    if (max < scores[i])
      max = scores[i];
  }

  printf("max = %d\n", max);
  printf("min = %d\n", min);

  return 0;
}
