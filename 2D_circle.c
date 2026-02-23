#include <stdio.h>
#include <math.h>
int main()
{
  float x1, x2, y1, y2, n;
  printf("Enter X1 and Y1 : ");
  scanf("%f  %f", &x1, &y1);
  printf("Enter X2 and Y2 : ");
  scanf("%f  %f", &x2, &y2);
  n = sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
  printf("the 2D plane is : %.2f", n);
  return 0;
}