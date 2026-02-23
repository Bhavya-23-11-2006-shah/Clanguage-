#include <stdio.h>
int gcd(int a, int b)
{
  while (b != 0)
  {
    int temp;
    temp = b;
    b = a % b;
    a = temp;
  }
  return a;
}
int main()
{
  int a1, b1, lcm;
  printf("Enter the number for HCF & LCM :");
  scanf("%d %d", &a1, &b1);
  printf("The Gcd is : %d \n", gcd(a1, b1));
  lcm = a1 * b1 / gcd(a1, b1);
  printf("The lcm iss : %d ", lcm);
  return 0;
}