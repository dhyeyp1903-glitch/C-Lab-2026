#include<stdio.h>
#include<string.h>
int main()
{
	char s[100], *st;
	int count=0, i, flag=0;
	printf("Enter String: ");
	gets(s);
	st = s;
	while(*st != '\0')
	{
		switch(*st)
		{
			case ' ' : 
			case '\n' : 
			case '\t' : flag=0;
			break;
		}
		if(flag==0)
		{
			flag=1;
			count++;
		}
		st++;
	}
	printf("Word Count:%d", count);
}
