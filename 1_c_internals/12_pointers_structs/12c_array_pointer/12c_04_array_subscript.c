#include <stdio.h>

int main(void) {
  int arr[4] = {10, 20, 30, 40};
  int* p = &arr[1];

  printf("arr[2]      : %d\n", arr[2]);
  printf("*(arr + 2)  : %d\n", *(arr + 2));

  printf("p[0]        : %d\n", p[0]);
  printf("*p          : %d\n", *p);

  printf("p[1]        : %d\n", p[1]);
  printf("*(p + 1)    : %d\n", *(p + 1));

  printf("p[-1]       : %d\n", p[-1]);
  printf("*(p - 1)    : %d\n", *(p - 1));

  p[1] = 300;

  printf("arr[2]      : %d\n", arr[2]);

  return 0;
}