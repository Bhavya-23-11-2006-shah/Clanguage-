#include <stdio.h>
int main()
{
  int n;
  printf("Enter the array size: ");
  scanf("%d", &n);
  int arr[n];
  printf("the array is : ");
  for (int i = 0; i < n; i++)
  {
    scanf("%d", &arr[i]);
  }
  int max, mini;
  float sum = 0, average;
  max = mini = arr[0];
  for (int i = 0; i < n; i++)
  {
    sum = sum + arr[i];
    if (arr[i] > max)
    {
      max = arr[i];
    }
    if (arr[i] < mini)
    {
      mini = arr[i];
    }
  }
  average = sum / n;
  printf("the average is : %.2f\n", average);
  printf("the maximum is : %d\n", max);
  printf("The minimum is : %d", mini);
  return 0;
}