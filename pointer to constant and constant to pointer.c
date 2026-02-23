#include <stdio.h>
int main()
{
  int x, y;
  const int *ptr1;
  printf("Enter the number to check Pointer to Constant : \n");
  scanf("%d %d", &x, &y);
  ptr1 = &x;
  printf("The value pointed to ptr1 = %d \n ", *ptr1);
  ptr1 = &y;
  printf("The value pointed to ptr1 by the pointer to the constant is %d \n", *ptr1);

  int *const ptr2 = &x;
  printf("Constant to pointer \n");
  printf("The value pointed by ptr2 is: %d \n  ", *ptr2);
  *ptr2 = 500;
  printf("The valued in constant to ponter is %d \n", x);
  return 0;
}