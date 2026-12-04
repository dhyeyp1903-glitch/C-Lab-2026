#include<stdio.h>
#include<stdlib.h>
int main()
{
	int *x[3], *y[3], *r[3];
	int i, j, k;
	for(i=0; i<3; i++)
	{
		x[i] = (int*)malloc(sizeof(int)*3);
		y[i] = (int*)malloc(sizeof(int)*3);
		r[i] = (int*)malloc(sizeof(int)*3);
	}
	printf("Enter First Matrix: ");
	for(i=0; i<3; i++)
	{
		for(j=0; j<3; j++)
		{
			scanf("%d", *(x+i)+j);
		}
	}
	printf("Enter Second Matrix: ");
	for(i=0; i<3; i++)
	{
		for(j=0; j<3; j++)
		{
			scanf("%d", *(y+i)+j);
		}
	}
	for(i=0; i<3; i++)
	{
		for(j=0; j<3; j++)
		{
			*(*(r+i)+j) = 0;
			for(k=0; k<3; k++)
			{
				*(*(r+i)+j) += *(*(x+i)+k) * *(*(y+k)+j);
			}
		}
	}
	for(i=0; i<3; i++)
	{
		for(j=0; j<3; j++)
		{
			printf("%d", *(*(r+i)+j));
		}
	}
}
