#include <stdio.h>
long long facto(int n)
{
  if (n == 0 || n == 1)
  {
    return 1;
  }
  else
  {
    return n * facto(n - 1);
  }
}
int fibo(int n)
{
  if (n <= 1)
  {
    return n;
  }
  else
  {
    return fibo(n - 1) + fibo(n - 2);
  }
}
int gcd(int a, int b)
{
  if (b == 0)
  {
    return a;
  }
  else
  {
    return gcd(b, a % b);
  }
}
int natrul_number(int n)
{
  if (n == 0)
  {
    return 0;
  }
  else
  {
    return n + natrul_number(n - 1);
  }
}
int main()
{
  int ch, num, num1, num2, i;
  do
  {
    printf("\n \t Menu \t \n");
    printf("1.Factorial Of a number \n ");
    printf("2.Generate fibonacci Series \n ");
    printf("3.GCD of two number \n ");
    printf("4. Sum of a first nth natural number  \n ");
    printf("0. Exit \n ");
    printf("Enter your choice : \n ");
    scanf("%d", &ch);
    switch (ch)
    {
    case 1:
      printf("Enter a non negative number : \n");
      scanf("%d", &num);
      if (num <= 0)
      {
        printf("The factorial is not found ");
      }
      else
      {
        printf("Factorial of %d is %lld", num, facto(num));
      }
      break;
    case 2:
      printf("Enter th number fr the term of a Fibonacci Series : \n");
      scanf("%d", &num);
      if (num <= 0)
      {
        printf("it will not print any fibonacci number !!~");
      }
      else
      {
        printf("The Fibonacci Series upto %d term is ", num);
        for (i = 0; i < num; i++)
        {
          printf("%d", fibo(num));
        }
        printf("\n");
      }
      break;
    case 3:
      printf("Enter the number for gcd of a number:\n");
      scanf("%d %d", &num1, &num2);
      if (num1 <= 1 || num2 <= 0)
      {
        printf("This is a wrong input for GCD ");
      }
      else
      {
        printf("The GCD of %d %d is %d", num1, num2, gcd(num1, num2));
      }
      break;
    case 4:
      printf("Enter the postive number to find first nth natural number :");
      scanf("%d", &num);
      if (num <= 0)
      {
        printf("The output never be there !!~");
      }
      else
      {
        printf("The nth natural number %d is %d ", num, natrul_number(num));
        break;
      }
    case 0:
      printf("Exiting loop !~");
      break;
    default:
      printf("Invaild Choice !!");
    }
  } while (ch != 0);

  return 0;
}