#include <stdio.h>
int main()
{
  int a, b, c;
  printf("Enter the 3 number to check which one is maximum and minimum : ");
  scanf("%d %d %d", &a, &b, &c);
  int max, mini;
  max = (a > b && a > c) ? a : (b > c ? b : c);
  printf("The maximum iss %d \n", max);
  mini = (a < b && a < c) ? a : (b < c ? b : c);
  printf("The minimum iss %d", mini);
  return 0;
}
