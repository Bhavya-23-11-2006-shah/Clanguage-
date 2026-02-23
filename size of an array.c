#include <stdio.h>
int main()
{
  int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 0};
  int size;
  size = sizeof(arr) / sizeof(int);
  printf("the size of an array is : %d", size);
  return 0;
}