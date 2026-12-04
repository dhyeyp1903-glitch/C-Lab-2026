#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
	char s[100], *st;
	int count=0, i;
	printf("Enter String: ");
	gets(s);
	st = s;
	for(i=0; i<strlen(s); i++)
	{
		switch(toupper(*st))
		{
			case 'A' :
			case 'E' :
			case 'I' :
			case 'O' :
			case 'U' : count++;
			break;
		}
		st++;
	}
	printf("Wovel Count:%d", count);
}
