#include <stdio.h>

int find_first(const int data[], size_t length, int target)
{
  int position = -1;

  for (size_t i = 0; i < length; i++)
  {
    if (data[i] == target)
    {
      position = (int)i;
      break;
    }
  }

  return position;
}

int main(void)
{
  int data1[] = {8, 3, 5, 3, 9};
  int data2[] = {8, 3, 5, 3, 9};
  int data3[] = {8, 3, 5, 3, 9};
  int data4[] = {6};
  int data5[] = {4, 4, 4, 4};
  int data6[] = {8, 3, 5};

  printf("target index: %d\n", find_first(data1, 5, 5));
  printf("target index: %d\n", find_first(data2, 5, 3));
  printf("target index: %d\n", find_first(data3, 5, 7));
  printf("target index: %d\n", find_first(data4, 1, 6));
  printf("target index: %d\n", find_first(data5, 4, 4));
  printf("target index: %d\n", find_first(data6, 0, 8));
  return 0;
}
