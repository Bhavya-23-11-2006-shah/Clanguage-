#include <stdio.h>
int main()
{
  float f, c;
  printf("Enter the temperature to check from fahrenhit to celsius: ");
  scanf("%f", &f);
  c = (f - 32) * 5 / 9;
  printf("The Celsius is : %.2f", c);
  return 0;
}