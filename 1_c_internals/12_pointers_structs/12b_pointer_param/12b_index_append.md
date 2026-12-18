# 指针参数、值传递与 const

- 形参与实参
  - 形参 Parameter
    - Standard Guarantee: 独立对象，具有自动存储期
    - Implementation Detail: 编译器可能通过寄存器、栈等方式实现参数传递，也可能通过优化消除部分对象的实际存储
  - 实参 Argument
    - 可以是表达式
