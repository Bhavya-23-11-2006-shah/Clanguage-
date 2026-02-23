#include<stdio.h>
int main(){
	int oc=0,ec=0,i=0;
	int n;
	printf("Enter the size of an array : ");
	scanf("%d",&n);
	int arr[n];
	int even[ec],odd[oc];
	printf("Enter the number in a array : ");
	for(i= 0; i<n;i++){
		scanf("%d",&arr[i]);
	}
	
	for(i=0;i<n;i++){
		if(arr[i]%2==0){
			even[ec]=arr[i];
			ec++;
		}
		else
		{
			odd[oc]=arr[i];
			oc++;
		}
	}
	printf("Even number are : ");
	for (i=0;i<ec;i++){
		printf("%d  ",even[i]);
	}

	printf("\n\nOdd number are : ");
	for (i=0;i<oc;i++){
	printf("%d  ",odd[i]);
	}
}
