#include <stdio.h>
int linear_search(int arr[], int n, int key)
{
  for (int i = 0; i < n; i++)
  {
    if (arr[i] == key)
    {
      return i;
    }
  }
  return -1;
}
void bubble_sort(int arr[], int n)
{
  for (int i = 0; i < n - 1; i++)
  {
    for (int j = 0; j < n - i - 1; j++)
    {
      if (arr[j] > arr[j + 1])
      {
        int temp = arr[j + 1];
        arr[j] = arr[j + 1];
        arr[j + 1] = temp;
      }
    }
  }
}
int higest_number(int arr[], int n)
{
  if (n <= 0)
  {
    return -1;
  }
  int highest = arr[0];
  for (int i = 0; i < n; i++)
  {
    if (arr[i] > highest)
    {
      highest = arr[i];
    }
  }
  return highest;
}
void display_array(int arr[], int n)
{
  printf("Array Elements : ");
  for (int i = 0; i < n; i++)
  {
    printf("%d ", arr[i]);
  }
  printf("\n");
}
int main()
{
  int n, choice, key, highest;
  printf("Enter the size of an array : ");
  scanf("%d", &n);
  int arr[n];
  printf("Enter the element of an array : ");
  for (int i = 0; i < n; i++)
  {
    scanf("%d", &arr[i]);
  }
  do
  {
    printf("\t   Menu   \n");
    printf("1. \tLinear Search \n");
    printf("2. \tBubble Sort \n");
    printf("3. \tHighest Of an Array \n");
    printf("4. \tExit \n");
    printf("Enter your choice : \n");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
      printf("Enter the element to search \t:");
      scanf("%d", &key);
      int index = linear_search(arr, n, key);
      if (index != -1)
      {
        printf("The index have just found %d here at index : %d \n ", key, index + 1);
      }
      else
      {
        printf("The element %d is not found anywhere in the array \n", key);
      }
      break;
    case 2:
      bubble_sort(arr, n);
      printf("Array sorted using Bubble Sort \n");
      display_array(arr, n);
      break;
    case 3:
      highest = higest_number(arr, n);
      if (highest != -1)
      {
        printf("The highest element in the array is %d \n", highest);
      }
      else
      {
        printf("Array is empty and invaild !");
      }
      break;
    case 4:
      printf("Exiting Program~!\n");
      break;
    default:
      printf("Invaild Program! Please Try Again !!!");
    }
  } while (choice != 4);
  return 0;
}