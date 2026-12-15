#include <stdio.h>

int main(void)
{
  int score1 = 80;
  int score2 = 85;
  int score3 = 91;

  int total = score1 + score2 + score3;
  double average = (double)total / 3;

  int printed_characters = 0;
  printed_characters += printf("Total: %d\n", total);
  printed_characters += printf("Average: %.2f\n", average);
  printed_characters += printf("Size of average: %zu bytes\n", sizeof(average));
  printf("Printed characters: %d\n", printed_characters);

  return 0;
}
