#include<stdio.h>
int main()
{
	int a[10], b[10];
	int i, n, temp;
	int *p1, *p2;
	printf("Enter Your Limit: ");
	scanf("%d", &n);
	printf("Enter Array: ");
	for(i=0; i<n; i++)
	{
		scanf("%d", &a[i]);
	}
	p1 = &a[n-1];
	p2 = &b[0];
	for(i=0; i<n; i++)
	{
		*p2 = *p1;
		p2++;
		p1--;
	}
	printf("Opposite Array: ");
	for(i=0; i<n; i++)
	{
		printf("%d", b[i]);
	}
}
