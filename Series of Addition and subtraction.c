#include <stdio.h>
int main()
{
  int n, sum = 0;
  printf("Series of Addition  & Subtraction Like e.g. S = 1-2+3-4+....N ");
  printf("\nEnter the number : ");
  scanf("%d", &n);
  if (n <= 0)
  {
    printf("The invaild input");
    return 0;
  }
  else
  {
    for (int i = 1; i <= n; i++)
    {
      if (i % 2 == 0)
      {
        sum -= i;
      }
      else
      {
        sum += i;
      }
    }
    printf("Total Sum is : %d", sum);
  }
  return 0;
}