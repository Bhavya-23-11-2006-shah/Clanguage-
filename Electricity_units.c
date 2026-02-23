#include <stdio.h>
int main()
{
  int units;
  float price = 0;
  printf("Enter the number of Units Consumed : ");
  scanf("%d", &units);
  if (units <= 0)
  {
    printf("WRONG INPUT");
    return 0;
  }
  else if (units <= 50)
  {
    price = units * 0.50;
  }
  else if (units <= 100)
  {
    price = (50 * 0.5) + ((units - 50) * 0.80);
  }
  else if (units <= 300)
  {
    price = (50 * 0.5) + (50 * 0.80) + ((units - 100) * 1.20);
  }
  else if (units > 300)
  {
    price = (50 * 0.5) + (50 * 0.80) + (200 * 1.20) + (units - 300) * 1.50;
  }
  printf("%.2f", price);
  return 0;
}