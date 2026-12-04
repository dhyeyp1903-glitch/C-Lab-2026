#include<stdio.h>
int main()
{
	int x[10], n, i=0, *max;
	int *arr=x;
	printf("Enter Your Limit: ");
	scanf("%d", &n);
	printf("Enter Numbers: ");
	for(i=0; i<n; i++)
	{
		scanf("%d", (arr+i));
	}
	max = &arr[0];
	for(i=0; i<n; i++)
	{
		if(*(arr+i) >= *max)
		{
			max = (arr+i);
		}
	}
	printf("Maximum Number: %d", *max);
}
