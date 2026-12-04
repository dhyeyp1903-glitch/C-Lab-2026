#include<stdio.h>
#include<string.h>
int main()
{
	char a[10], b[10];
	int i, n, temp;
	char *p1, *p2;
	printf("Enter String: ");
	gets(a);
	n = strlen(a);
	p1 = &a[n-1];
	p2 = &b[0];
	for(i=0; i<n; i++)
	{
		*p2 = *p1;
		p2++;
		p1--;
	}
	*p2 = '\0';
	printf("Opposite String: ");
	puts(b);
}
