#include<stdio.h>
int main()
{
	char st[25], *p;
	int count=0, i=0;
	printf("Enter String: ");
	gets(st);
	p = st;
	while(*p != '\0')
	{
		count++;
		if(*p != ' ')
		{
			i++;
		}
		p++;
	}
	printf("Length Of String Including Spaces:%d", count);
	printf("\nLength Of String Excluding Spaces:%d", i);
}
