#include <stdio.h>
int main()
{
  int r;
  const float pi = 3.14;
  printf("Enter the Radius of a circle to find the area of it :");
  scanf("%d", &r);
  printf("The Area of Circle is : %f", pi * r * r);
  return 0;
}