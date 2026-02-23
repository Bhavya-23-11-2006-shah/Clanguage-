#include <stdio.h>
#include <math.h>
int main()
{
  int sum = 0, n, i;
  printf("The series till you want to print : ");
  scanf("%d", &n);
  if (n <= 0)
  {
    printf("Invaid input ");
  }
  else
  {
    for (i = 1; i <= n; i++)
    {
      sum += pow(i, i);
    }
    printf("The series is : ");
    printf("%d", sum);
  }
  return 0;
}