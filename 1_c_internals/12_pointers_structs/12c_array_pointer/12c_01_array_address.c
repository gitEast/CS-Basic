#include <stdio.h>

int main(void) {
  int arr[4] = {10, 20, 30, 40};

  int* p = arr;
  int (*q)[4] = &arr;

  printf("arr       : %p\n", (void*)arr);
  printf("&arr[0]   : %p\n", (void*)&arr[0]);
  printf("&arr      : %p\n", (void*)&arr);

  printf("\n");

  printf("p         : %p\n", (void*)p);
  printf("q         : %p\n", (void*)q);

  printf("\n");

  printf("p + 1     : %p\n", (void*)(p + 1));
  printf("q + 1     : %p\n", (void*)(q + 1));

  return 0;
}