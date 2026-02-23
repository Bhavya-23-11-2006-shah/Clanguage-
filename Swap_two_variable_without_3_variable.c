#include <stdio.h>
swap(int *a, int *b)
{
  *a = *a + *b;
  *b = *a - *b;
  *a = *a - *b;
  return 0;
}
int main()
{
  int i, j;
  printf("Enter 2 Numbers for Swapping :\n");
  scanf("%d", &i);
  scanf("%d", &j);
  printf("The number before Swapping i = %d \t j = %d \n", i, j);
  swap(&i, &j);
  printf("The number after Swapping  i = %d\t j = %d", i, j);
  return 0;
}