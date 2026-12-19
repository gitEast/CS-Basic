/**
 * @file 12b_integer_utils.c
 * @author Alligator
 * @brief 综合独立编程：swap, min_max, clamp_int
 * @version 0.1
 * @date 2026-12-19
 *
 * @copyright Copyright (c) 2026
 *
 */
#include <assert.h>
#include <limits.h>
#include <stdio.h>

/**
 * @brief 交换调用方两个整数对象的值
 *
 * Preconditions:
 *    a 和 b 必须指向生命周期内的、已初始化的、可读取且可修改的 int 对象
 *
 * Postconditions:
 *    两个目标对象的值互换
 *    如果指向同一个对象，则该对象的值保持不变
 *
 * Invalid input policy:
 *    a == NULL || b == NULL => 输出错误信息并返回
 */
void swap(int* a, int* b);
/**
 * @brief 计算两个整数的最大值和最小值，通过输出参数将结果提供给调用方
 *
 * Preconditions:
 *    min 和 max 必须指向生命周期内的、可修改的、不同的 int 对象
 *    两个输出对象不要求提前初始化
 *
 * Postconditions:
 *    *min 保存 a 和 b 中较小的值
 *    *max 保存 a 和 b 中较大的值
 *
 * Invalid input policy:
 *    min == NULL || max == NULL => 输出错误信息并返回
 *    min == max => 输出错误信息并返回
 */
void min_max(int a, int b, int* min, int* max);

/**
 * @brief 将目标整数限制在闭区间 [lower, upper] 内
 *
 * Preconditions:
 *    value 必须指向生命周期内的、已初始化的、可读取且可修改的 int 对象
 *
 * Postconditions:
 *    如果 lower > upper，首先交换函数内部的上下界
 *    lower <= *value <= upper
 *
 * Invalid input policy:
 *    value == NULL => 输出错误信息并返回
 */
void clamp_int(int* value, int lower, int upper);

/**
 * @brief 补充测试
 */
void test_edge_cases(void);

int main(void) {
  /** swap 测试用例 */
  {
    printf("----------- ⬇ swap ⬇ -----------\n");
    // 1. x: 10, y: 20 => x: 20, y: 10
    {
      int x = 10;
      int y = 20;
      swap(&x, &y);
      printf("S1: x = %d, y = %d\n", x, y);
    }
    // 2. x: -5, y: 0 => x: 0, y: -5
    {
      int x = -5;
      int y = 0;
      swap(&x, &y);
      printf("S2: x = %d, y = %d\n", x, y);
    }
    // 3. x: 7, y: 7 => x: 7, y: 7
    {
      int x = 7;
      int y = 7;
      swap(&x, &y);
      printf("S3: x = %d, y = %d\n", x, y);
    }
    // 4. x: 10 => x: 10
    {
      int x = 10;
      swap(&x, &x);
      printf("S4: x = %d\n", x);
    }
  }

  /** min_max 测试用例 */
  {
    printf("----------- ⬇ min_max ⬇ -----------\n");
    // 1. a 10, b 20 => min 10, max 20
    {
      int a = 10;
      int b = 20;
      int min, max;
      min_max(a, b, &min, &max);
      printf("S1: min = %d, max = %d\n", min, max);
    }
    // 2. a 20, b 10 => min 10, max 20
    {
      int a = 20;
      int b = 10;
      int min, max;
      min_max(a, b, &min, &max);
      printf("S2: min = %d, max = %d\n", min, max);
    }
    // 3. a -10, b -20 => min -20, max -10
    {
      int a = -10;
      int b = -20;
      int min, max;
      min_max(a, b, &min, &max);
      printf("S3: min = %d, max = %d\n", min, max);
    }
    // 4. a 0, b 0 => min 0, max 0
    {
      int a = 0;
      int b = 0;
      int min, max;
      min_max(a, b, &min, &max);
      printf("S4: min = %d, max = %d\n", min, max);
    }
    // 5. a INT_MIN, b INT_MAX => min INT_MIN, max INT_MAX
    {
      int a = INT_MIN;
      int b = INT_MAX;
      int min, max;
      min_max(a, b, &min, &max);
      printf("S5: min = %d, max = %d\n", min, max);
    }
  }

  /** clamp_int 测试 */
  {
    printf("----------- ⬇ clamp_int ⬇ -----------\n");
    // S1: value 5, lower 10, upper 20 => 10
    {
      int value = 5;
      int lower = 10;
      int upper = 20;
      clamp_int(&value, lower, upper);
      printf("S1: expected value = %d\n", value);
    }
    // S2: value 15, lower 10, upper 20 => 15
    {
      int value = 15;
      int lower = 10;
      int upper = 20;
      clamp_int(&value, lower, upper);
      printf("S2: expected value = %d\n", value);
    }
    // S3: value 25, lower 10, upper 20 => 20
    {
      int value = 25;
      int lower = 10;
      int upper = 20;
      clamp_int(&value, lower, upper);
      printf("S3: expected value = %d\n", value);
    }
    // S4: value 10, lower 10, upper 20 => 10
    {
      int value = 10;
      int lower = 10;
      int upper = 20;
      clamp_int(&value, lower, upper);
      printf("S4: expected value = %d\n", value);
    }
    // S5: value 20, lower 10, upper 20 => 20
    {
      int value = 20;
      int lower = 10;
      int upper = 20;
      clamp_int(&value, lower, upper);
      printf("S5: expected value = %d\n", value);
    }
    // S6: value 15, lower 10, upper 10 => 10
    {
      int value = 15;
      int lower = 10;
      int upper = 10;
      clamp_int(&value, lower, upper);
      printf("S6: expected value = %d\n", value);
    }
    // S7: value -50, lower -20, upper 20 => -20
    {
      int value = -50;
      int lower = -20;
      int upper = 20;
      clamp_int(&value, lower, upper);
      printf("S7: expected value = %d\n", value);
    }
    // S8: value 15, lower 20, upper 10 => 由接口契约决定
    {
      int value = 15;
      int lower = 20;
      int upper = 10;
      clamp_int(&value, lower, upper);
      printf("S8: expected value = %d\n", value);
    }
  }

  printf("----------- ⬇ 补充测试 ⬇ -----------\n");
  test_edge_cases();
}

void swap(int* a, int* b) {
  if (a == NULL || b == NULL) {
    fprintf(stderr, "swap: NULL pointer\n");
    return;
  }

  if (a == b) {
    return;
  }

  int temp = *a;
  *a = *b;
  *b = temp;
}

void min_max(int a, int b, int* min, int* max) {
  if (min == NULL || max == NULL) {
    fprintf(stderr, "min_max: NULL pointer\n");
    return;
  }

  if (min == max) {
    fprintf(stderr, "min_max: same output object\n");
    return;
  }

  if (a <= b) {
    *min = a;
    *max = b;
  } else {
    *min = b;
    *max = a;
  }
}

void clamp_int(int* value, int lower, int upper) {
  if (value == NULL) {
    fprintf(stderr, "clamp_int: NULL pointer\n");
    return;
  }
  // 1. 规范区间
  if (lower > upper) swap(&lower, &upper);
  // 2. 修改目标值
  if (*value < lower) *value = lower;
  if (*value > upper) *value = upper;
}

void test_edge_cases(void) {
  // 1. swap NULL
  {
    int x = 10;
    swap(NULL, &x);
    assert(x == 10);
  }

  // 2. min_max 值传递
  {
    int x = 20;
    int y = 10;

    min_max(x, y, &x, &y);

    assert(x == 10);
    assert(y == 20);
  }

  // 3. min_max 输出参数冲突
  {
    int x = 30;

    min_max(10, 20, &x, &x);

    assert(x == 30);
  }

  // 4. clamp_int NULL
  {
    clamp_int(NULL, 10, 20);
  }
}