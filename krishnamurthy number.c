#include <stdio.h>
#include <math.h>
int main()
{
  int n, sum = 0, copy = 0;
  printf("Enter the number : ");
  scanf("%d", &n);
  copy = n;
  while (copy != 0)
  {
    int r = copy % 10;
    copy /= 10;
    int p = 1;
    for (int i = 1; i <= r; i++)
    {
      p = p * i;
    }
    sum = sum + p;
  }
  if (n == sum)
  {
    printf("this iss a armstrong number  ");
  }
  else
  {
    printf("this is not a armstrongg number ");
  }

  return 0;
} 