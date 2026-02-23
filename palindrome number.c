#include <stdio.h>
int main()
{
  int n, copy = 0, paste = 0;
  printf("Enter the number to check weather it is palindrome number :");
  scanf("%d", &n);
  copy = n;
  while (copy != 0)
  {
    int r = copy % 10;
    copy /= 10;
    paste = paste * 10 + r;
  }
  if (n == paste)
  {
    printf("this is palimdrome number ");
  }
  else
  {
    printf("this is not palindrone number ");
  }
  return 0;
}