#include<stdio.h>
#include<math.h>
int main (){
	int arr[5],sum=0,i;
	float mean,standd=0.0,stand;
	printf("Enter the 5 number to check the standerd deviation :");
	for (i = 0;i<5;i++){
		scanf("%d",&arr[i]);
		sum +=arr[i];
	}
	mean = sum/5.0;
	for(i=0;i<5;i++){
		standd = pow(arr[i]-mean, 2)+standd;   
	}
		stand = sqrt(standd/5);
		printf("the standerd deviation is : %.2f",stand);
	return 0;
}
