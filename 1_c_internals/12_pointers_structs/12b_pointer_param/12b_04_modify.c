#include <stdio.h>

void modify(int *q, int *other)
{
  printf("Entry: &q = %p, q = %p\n",
         (void *)&q, (void *)q);

  *q = 100;

  q = other;

  printf("After B: &q = %p, q = %p\n",
         (void *)&q, (void *)q);

  *q = 200;
}

int main(void)
{
  int x = 10;
  int y = 20;
  int *p = &x;

  printf("&x = %p, &y = %p\n",
         (void *)&x, (void *)&y);

  printf("Before: &p = %p, p = %p\n",
         (void *)&p, (void *)p);

  modify(p, &y);

  printf("After: &p = %p, p = %p\n",
         (void *)&p, (void *)p);

  printf("x = %d, y = %d, *p = %d\n",
         x, y, *p);

  return 0;
}