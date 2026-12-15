#include <stdio.h>

int main(void)
{
  double celsius = 36.5;
  double fahrenheit = celsius * (9.0 / 5) + 32;
  double converted_celsius = (fahrenheit - 32) * 5 / 9;

  printf("Celsius: %.2f\n", celsius);
  printf("Fahrenheit: %.2f\n", fahrenheit);
  printf("Converted Celsius: %.2f\n", converted_celsius);
  printf("Size of Fahrenheit: %zu bytes\n", sizeof(fahrenheit));

  return 0;
}
