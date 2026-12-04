#include<stdio.h>
int main()
{
	int a[10], b[10];
	int i, n;
	int *array1 = a, *array2 = b;
	printf("Enter Your Limit: ");
	scanf("%d", &n);
	printf("Enter First Array: ");
	for(i=0; i<n; i++)
	{
		scanf("%d", (array1+i));
	}
	for(i=0; i<n; i++)
	{
		*(array2+i) = *(array1+i);
	}
	printf("Copied Second Array: ");
	for(i=0; i<n; i++)
	{
		printf("%d\n", *(array2+i));
	}
}
