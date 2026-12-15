#include <stdio.h>

int count_occurrences(const int data[], size_t length, int target)
{
  int count = 0;
  for (size_t i = 0; i < length; i++)
  {
    if (data[i] == target)
    {
      count++;
    }
  }
  return count;
}

int main(void)
{
  int data1[] = {8, 3, 5, 3, 9};
  int data2[] = {6};
  int data3[] = {4, 4, 4, 4};
  int data4[] = {8, 3, 5};
  printf("%d\n", count_occurrences(data1, sizeof(data1) / sizeof(data1[0]), 5));
  printf("%d\n", count_occurrences(data1, sizeof(data1) / sizeof(data1[0]), 3));
  printf("%d\n", count_occurrences(data1, sizeof(data1) / sizeof(data1[0]), 7));
  printf("%d\n", count_occurrences(data2, sizeof(data2) / sizeof(data2[0]), 6));
  printf("%d\n", count_occurrences(data2, sizeof(data2) / sizeof(data2[0]), 8));
  printf("%d\n", count_occurrences(data3, sizeof(data3) / sizeof(data3[0]), 4));
  printf("%d\n", count_occurrences(data3, sizeof(data3) / sizeof(data3[0]), 7));
  printf("%d\n", count_occurrences(data4, 0, 8));
  return 0;
}
