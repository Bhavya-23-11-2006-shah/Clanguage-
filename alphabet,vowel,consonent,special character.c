#include <stdio.h>
int main()
{
  int v = 0, c = 0, d = 0, s = 0, i;
  char str[100];
  printf("Enter the Character to check Alphabet/Vowel/Consonent/Special Character : ");
  scanf("%s", str);
  for (i = 0; str[i] != '\0'; i++)
  {
    if (str[i] >= 'a' && str[i] <= 'z' || str[i] >= 'A' && str[i] <= 'Z')
    {
      if (str[i] == 'U' || str[i] == 'O' || str[i] == 'I' || str[i] == 'E' || str[i] == 'A' || str[i] == 'u' || str[i] == 'o' || str[i] == 'i' || str[i] == 'e' || str[i] == 'a')
      {
        v++;
      }
      else
      {
        c++;
      }
    }
    else if (str[i] >= '0' && str[i] <= '9')
    {
      d++;
    }
    else
    {
      s++;
    }
  }
  printf("Alphabet = %d\n", v + c);
  printf("Vowel = %d\n", v);
  printf("Consonent = %d\n", c);
  printf("Digit = %d\n", d);
  printf("Special character = %d", s);
  return 0;
}