#include <stdio.h>
int main()
{
  int n, sum = 0;
  printf("Series of Addition Like e.g. S = 1+2+3+4+....N ");
  printf("\nEnter the number : ");
  scanf("%d", &n);
  for (int i = n; i > 0; i--)
  {
    sum += i;
  }
  printf("Total Sum is : %d", sum);
  return 0;
}