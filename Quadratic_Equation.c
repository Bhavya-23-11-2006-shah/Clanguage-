#include <stdio.h>
#include <math.h>
int main()
{
  float a, b, c, r1, r2, d;
  printf("Enter the number for a,b,c for a Quadratic Equation : ");
  scanf("%f", &a);
  scanf("%f", &b);
  scanf("%f", &c);
  d = b * b - 4 * a * c; // discriminat
  if (d > 0)
  {
    r1 = (-b + sqrt(d)) / (2 * a);
    r2 = (-b - sqrt(d)) / (2 * a);
    printf("The root is %.2f \n", r1);
    printf("The root is %.2f ", r2);
  }
  if (d == 0)
  {
    r1 = (-b + sqrt(d)) / (2 * a);
    printf("The root is %.2f ", r1);
  }
  if (d < 0)
  {
    printf("It will be the imaginary root");
  }
  return 0;
}