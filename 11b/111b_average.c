#include <stdio.h>

int main(void)
{
  int score1 = 80;
  int score2 = 85;
  int score3 = 90;

  int total = score1 + score2 + score3;

  double average1 = total / 3;
  double average2 = (double)total / 3;
  double average3 = (double)(total / 3);

  printf("average1 = %.2f\n", average1);
  printf("average2 = %.2f\n", average2);
  printf("average3 = %.2f\n", average3);

  return 0;
}
