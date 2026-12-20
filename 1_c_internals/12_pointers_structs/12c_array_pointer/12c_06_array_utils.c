/**
 * @file 12c_06_array_utils.c
 * @author Alligator
 * @brief 综合独立编程
 *    array_sum 计算指定范围内所有整数元素的和
 *    array_fill
 *    array_count
 * @version 0.1
 * @date 2026-12-20
 *
 * @copyright Copyright (c) 2026
 *
 */
#include <limits.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>

bool array_sum(const int* arr, size_t count, long long* result);

bool array_fill(int* arr, size_t count, int value);

bool array_count(const int* arr, size_t count, int target, size_t* result);

int main(void) {
  {
    /** array_sum 测试示例 */
    int data[] = {10, 20, -30};
    long long sum = 0;

    if (array_sum(data, 3, &sum)) {
      printf("Sum: %lld\n", sum);
    } else {
      printf("Calculation failed.\n");
    }
  }

  {
    /**array_fill */
    int data[4] = {10, 20, 30, 40};

    bool success = array_fill(data, 2, 100);
    printf("是否成功：%s\n", success ? "true" : "false");
  }

  {
    /** array_count */
    int data[] = {10, 20, 10, 30, 10};
    size_t matches = 0;

    if (array_count(data, 5, 10, &matches)) {
      printf("Matches: %zu\n", matches);
    }
  }
}

/**
 * @brief 计算指定范围内所有元素之和
 *
 * @param arr 只读访问数组元素
 * @param count 指定需要操作的元素数量
 * @param result 输出求和结果
 * @return true 操作成功
 * @return false 操作失败
 */
bool array_sum(const int* arr, size_t count, long long* result) {
  if (result == NULL) return false;
  if (count == 0) {
    *result = 0;
    return true;
  }
  if (arr == NULL) {
    return false;
  }

  long long sum = 0;
  for (size_t i = 0; i < count; i++) {
    if (arr[i] > 0) {
      if (sum > LLONG_MAX - arr[i]) return false;
    }
    if (arr[i] < 0) {
      if (sum < LLONG_MIN - arr[i]) return false;
    }
    sum += arr[i];
  }
  *result = sum;
  return true;
}

bool array_fill(int* arr, size_t count, int value) {
  if (count == 0) return true;
  if (arr == NULL) return false;

  for (size_t i = 0; i < count; i++) {
    arr[i] = value;
  }
  return true;
}

bool array_count(const int* arr, size_t count, int target, size_t* result) {
  if (result == NULL) return false;
  if (count == 0) {
    *result = 0;
    return true;
  }
  if (arr == NULL) return false;

  size_t num = 0;
  for (size_t i = 0; i < count; i++) {
    if (arr[i] == target) num++;
  }
  *result = num;
  return true;
}
