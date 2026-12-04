#include<stdio.h>
#include<string.h>
int main()
{
	char st[50][100], *p[50], *temp;
	int n, i, j;
	printf("Enter N for	Strings: ");
	scanf("%d", &n);
	printf("Enter Strings: ");
	for(i=0; i<n; i++)
	{
		scanf("%s", st[i]);
		p[i] = st[i];
	}
	for(i=0; i<n; i++)
	{
		for(j=0; j<n-i-1; j++)
		{
			if(strcmp(p[j],p[j+1])>0)
			{
				temp = p[j];
				p[j] = p[j+1];
				p[j+1] = temp;
			}
		}
	}
	printf("Strings In Ascending Order:");
	for(i=0; i<n; i++)
	{
		printf("%s\n", p[i]);
	}
}
