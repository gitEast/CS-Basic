#include <stdio.h>

int main(void)
{
  int scores[4] = {7, 7, 7, 7};

  size_t count = sizeof(scores) / sizeof(scores[0]);
  int sum = 0;
  for (size_t i = 0; i < count; i++)
  {
    sum += scores[i];
  }
  double average = (double)sum / (int)count;

  printf("count = %zu\n", count);
  printf("sum = %d\n", sum);
  printf("average = %.2f\n", average);

  return 0;
}
