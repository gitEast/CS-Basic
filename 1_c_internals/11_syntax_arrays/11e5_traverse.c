#include <stdio.h>

int main(void)
{
  int nums[6] = {12, 25, 37, 48, 59, 61};
  size_t count = sizeof(nums) / sizeof(nums[0]);
  for (size_t i = 0; i < count; i++)
  {
    printf("numbers[%zu] = %d\n", i, nums[i]);
  }
  printf("count = %zu\n", count);
  return 0;
}
