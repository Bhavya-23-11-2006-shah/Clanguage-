#include <stdio.h>
int main()
{
  int a = 0, b = 1, n, temp = 0;
  printf("Enter the number you want to print the Fibonnaci series of : ");
  scanf("%d", &n);
  if (n <= 0)
  {
    printf("invaild code");
    return 0;
  }
  printf("The fibonacci series :");
  for (int i = 0; i < n; i++)
  {
    temp = a + b;
    a = b;
    b = temp;
    printf(" %d", temp);
  }
  return 0;
}