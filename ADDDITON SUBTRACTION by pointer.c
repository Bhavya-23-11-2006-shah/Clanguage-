#include <stdio.h>
int addi(int a, int b)
{
  return a + b;
}
int subb(int a, int b)
{
  return a - b;
}
int main()
{
  int (*opert_pointer)(int, int);
  int num1;
  int num2;
  int result;
  printf("Enter two number to check addition  and subtraction :");
  scanf("%d %d", &num1, &num2);
  opert_pointer = &addi;
  result = opert_pointer(num1, num2);
  printf("Addition result is : %d\n", result);
  opert_pointer = &subb;
  result = opert_pointer(num1, num2);
  printf("Subtraction result is : %d\n", result);

  return 0;
}