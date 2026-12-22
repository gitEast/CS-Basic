# 字符串函数与安全接口

> C 语言没有独立的内置字符串类型，需要通过标准库函数实现字符串层面的操作。

- 字符串内容比较
  - 指针相等比较
  - 字符串内容比较
  - 逐字符比较
  - `strcmp`
- `strcmp` 的比较机制
  - `int strcmp(const char* s1, const char* s2)`
    - $$< 0$$: s1 的字典序小于 s2
    - $$=0$$: 两个字符串内容相同
    - $$>0$$: s1 的字典序大于 s2
- 字符串复制与内存布局
  - 完整复制容量条件: $$\operatorname{capacity}(dst)\geq \operatorname{strlen}(src)+1$$
  - `strcpy` 复制字符串
    - `char *strcpy(char* restrict dst, const char *restrict src);`
      - `dst`: 指向目标缓冲区的的指针
      - `src`: 指向源字符串的指针
      - `const`: 不通过源指针修改字符串
      - `restrict`: 对指针访问关系的约束，本节暂不深入
      - 返回值：原始的目标指针 dst
  - `strncpy`
- 目标缓冲区容量与接口契约
  - `char* strncpy(char *restrict dst, const char *restrict src, size_t n);`
    - 前提：`src` 为有效 C 字符串
    - `strlen(src) < n`: 复制字符串内容，剩余位置全部填充 `'\0'`
    - `strlen(src) == n`: 复制 n 个普通字符，不复制终止符
    - `strlen(src) > n`: 复制前 n 个字符，不添加终止符
- 字符串复制故障诊断
  - 忘记为终止符预留空间
  - 目标容量计算错误
  - 源字符串缺少终止符
  - 目标指向不可修改的字符串字面量
  - 源和目标存储区域发生重叠
  - `strncpy` 复制结果没有终止符
