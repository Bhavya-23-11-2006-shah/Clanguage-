#include <stdio.h>
int main()
{
	int n, d;
	long long i = 1, rev = 0;
	printf("Enter the number to convert to binary : ");
	scanf("%d", &n);
	while (n > 0)
	{
		d = n % 2;
		n /= 2;
		rev = rev + (d * i);
		i *= 10;
	}
	printf("\n The binary form is : %lld", rev);
	return 0;
}
