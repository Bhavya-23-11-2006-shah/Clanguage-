#include <stdio.h>
void cbv(int x)
{
  printf("Before the Call by Value is : %d \n", x);
  x *= 2;
  printf("Ater call by refrence : %d\n", x);
}
void cbr(int *x)
{
  printf("Before the Call by refrence is : %d \n", *x);
  *x = *x * 2;
  printf("Ater call by refrence : %d\n", *x);
}
int main()
{
  int v, b;
  printf("Enter the variable  call by value :");
  scanf("%d", &v);
  cbv(v);
  printf("Enter the variable call by refrence :");
  scanf("%d", &b);
  cbr(&b);
  return 0;
}