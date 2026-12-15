#include <stdio.h>

int main(void)
{
  int price = 25;                  // 商品单价
  int quantity = 4;                // 购买数量
  int discount = 10;               // 整单优惠
  int subtotal = price * quantity; // 商品原价总额
  int total = subtotal - discount; // 优惠后总额

  printf("Price: %d\n", price);
  printf("Quantity: %d\n", quantity);
  printf("Discount: %d\n", discount);
  printf("Subtotal: %d\n", subtotal);
  printf("Total: %d\n", total);

  return 0;
}
