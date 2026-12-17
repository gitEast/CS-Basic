/**
 * @file 02_address.c
 * @brief 区分指针保存的地址与指针自身地址
 *
 * 本文件示范 C 语言文档注释的四种常见位置：
 *   1. 文件头注释：块注释 + `@file` / `@brief`，说明这个文件整体在做什么
 *   2. 函数注释：块注释 + `@brief` / `@param` / `@return`，说明接口契约
 *   3. 对象注释：`///` 行注释写在声明上方，说明这个对象代表什么
 *   4. 行尾注释：以 `<` 开头的块注释写在声明右侧，把说明挂在同一行
 *
 * 注释只解释「为什么」和「怎么用」，不重复代码本身已经说清的事。
 *
 * 编译：gcc -g 02_address.c -o 02_address.exe && 02_address.exe
 */

#include <stdio.h>

int main(void)
{
  int x = 42;
  int *p = &x;

  printf("x = %d\n", x);
  printf("&x = %p\n", (void *)&x);
  printf("p = %p\n", (void *)p);
  printf("&p = %p\n", (void *)&p);

  printf("sizeof(x) = %zu\n", sizeof(x));
  printf("sizeof(p) = %zu\n", sizeof(p));

  return 0;
}
