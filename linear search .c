#include <stdio.h>
int main()
{
  int n;
  printf("Enter the size of a array: ");
  scanf("%d", &n);
  int arr[n];
  printf("Enter the elemnt of an array: ");
  for (int i = 0; i < n; i++)
  {
    scanf("%d", &arr[i]);
  }
  int search;
  printf("The number you have to serch weather it is there or not : ");
  scanf("%d", &search);
  int flag = 0, i;
  for (i = 0; i < n; i++)
  {
    if (arr[i] == search)
    {
      flag = 1;
      break;
    }
  }
  if (flag == 1)
  {
    printf("the number that have been searched is %d \n \n ", search);
    printf("the search number have been found and the position is %d", i + 1);
  }
  else
  {
    printf("the searched number havnt found !!");
  }

  return 0;
}