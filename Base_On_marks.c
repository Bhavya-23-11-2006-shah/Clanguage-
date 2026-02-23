#include <stdio.h>
int main()
{
  int grade;
  printf("Enter the marks to determine the grade : ");
  scanf("%d", &grade);
  if (grade >= 90 && grade < 100)
  {
    printf("The is O");
  }
  else if (grade >= 80 && grade < 90)
  {
    printf("The is E");
  }
  else if (grade >= 70 && grade < 80)
  {
    printf("The is A");
  }
  else if (grade >= 60 && grade < 70)
  {
    printf("The is B");
  }
  else if (grade >= 50 && grade < 60)
  {
    printf("The is C");
  }
  else if (grade >= 40 && grade < 50)
  {
    printf("The is D");
  }
  else if (grade >= 0 && grade < 40)
  {
    printf("The is F");
  }
  else
  {
    printf("Number you have entered is wrong");
  }
  return 0;
}