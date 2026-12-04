#include<stdio.h>
#include<ctype.h>
int main()
{
	FILE *fp;
	char c;
	int chars=0, words=0, lines=0, flag=0;
	fp = fopen("D:\\Sample.txt", "r");
	if(fp == NULL)
	{
		printf("Error!");
		return 1;
	}
	
	while((c=fgetc(fp)) != EOF)
	{
		chars++;
		if(c=='\n')
		{
			lines++;
		}
		if(isspace(c))
		{
			flag=0;
		}
		else if(flag == 0)
		{
			flag=1;
			words++;
		}
	}
	if(chars>0 && c!='\n')
	{
		lines++;
	}
	printf("Characters: %d\n", chars);
	printf("Words: %d\n", words);
	printf("Lines: %d\n", lines);
	fclose(fp);
}
