#include <stdio.h>
int main()
{
  int a, b, c;
  printf("Enter the size of a trangle to check wheather it is right angle triangle or not : ");
  scanf("%d %d %d", &a, &b, &c);
  if (a <= 0 || b <= 0 || c <= 0 ||
      a + b <= c || a + c <= b || b + c <= a)
  {
    printf("This is not a triangle");
  }
  else if (a * a == b * b + c * c || b * b == c * c + a * a || c * c == a * a + b * b)
  {
    printf("This is right angle Triangle ");
  }
  else
  {
    printf("This is not a right angle triangle");
  }

  return 0;
}