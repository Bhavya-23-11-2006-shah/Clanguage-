#include <stdio.h>
#include <math.h>
int main()
{
  int r = 0, n, d = 0, a, b;
  printf("enter the number to check weather it is armstrong number or not : ");
  scanf("%d", &n);
  a = n;
  while (a != 0)
  {
    a /= 10;
    d++;
  }
  printf("Enter the digit how many number are there : %d \n", d);
  a = n;
  while (a != 0)
  {
    b = a % 10;
    r += (int)pow(b, d);
    a /= 10;
  }
  printf("Calculation sums : %d \n", r);
  printf("Original sums : %d \n", n);
  if (r == n)
  {
    printf("this is a armstrong number ");
  }
  else
  {
    printf("this is not a armstrong number ");
  }
  return 0;
}