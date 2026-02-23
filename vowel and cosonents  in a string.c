#include <stdio.h>
int main()
{
  int v = 0, c = 0, i;
  char str[100];
  printf("Enter some character to seperate vowel and cosonents :");
  scanf("%s", str);
  for (i = 0; str[i] != '\0'; i++)
  {
    if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u')
    {
      v++;
    }
    else if (str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U')
    {
      v++;
    }
    else
    {
      c++;
    }
  }
  printf("the vowel are : %d \n the consonent are : %d ", v, c);
  return 0;
}
