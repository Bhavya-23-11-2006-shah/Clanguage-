#include <stdio.h>
int main()
{
  int n;
  printf("Enter the number to make a array : ");
  scanf("%d", &n);
  int arr[n];
  printf("\nEnter the number for a array :");
  for (int i = 0; i < n; i++)
  {
    scanf("%d", &arr[i]);
  }
  printf("\n The even number are : ");
  for (int i = 0; i < n; i++)
  {
    if

        (arr[i] % 2 == 0)
    {
      printf(" %d  ", arr[i]);
    }
  }
  printf("\n The odd number are: ");
  for (int i = 0; i < n; i++)
  {
    if (arr[i] % 2 != 0)
    {
      printf("  %d ", arr[i]);
    }
  }
  return 0;
}