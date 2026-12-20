#include <stdio.h>

void inspect_a(int arr[]) { printf("A: %zu\n", sizeof(arr)); }

void inspect_b(int arr[10]) { printf("B: %zu\n", sizeof(arr)); }

void inspect_c(int* arr) { printf("C: %zu\n", sizeof(arr)); }

int main(void) {
  int arr[4] = {10, 20, 30, 40};

  printf("main: %zu\n", sizeof(arr));

  inspect_a(arr);
  inspect_b(arr);
  inspect_c(arr);

  return 0;
}