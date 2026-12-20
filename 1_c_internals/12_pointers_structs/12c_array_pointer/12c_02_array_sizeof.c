#include <stdio.h>

int main(void) {
  int arr[4] = {10, 20, 30, 40};

  int* p = arr;
  int (*q)[4] = &arr;
  int* empty = NULL;

  printf("sizeof(arr)    : %zu\n", sizeof(arr)); // int[4]
  printf("sizeof(p)      : %zu\n", sizeof(p)); // int *
  printf("sizeof(arr[0]) : %zu\n", sizeof(arr[0])); // int
  printf("sizeof(*p)     : %zu\n", sizeof(*p)); // int
  printf("sizeof(q)      : %zu\n", sizeof(q)); // int *
  printf("sizeof(*q)     : %zu\n", sizeof(*q)); // int[4]
  printf("sizeof(*empty) : %zu\n", sizeof(*empty));// int

  return 0;
}