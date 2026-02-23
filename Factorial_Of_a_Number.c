#include <stdio.h>
int main()
{
  int i, j = 1, n;
  printf("Enter the number to check the Factorial : \n");
  scanf("%d", &n);
  if (n <= 0)
  {
    printf("The Factorial neverr be Negative");
    return 0;
  }

  for (i = n; i >= 1; i--)
  {
    j = j * i;
  }
  printf("the factorial is %d", j);

  return 0;
}