#include<stdio.h>
#include<ctype.h>
int main()
{
	FILE *fp;
	char c;
	int count=0;
	fp = fopen("D:\\Input.txt", "r");
	if(fp == NULL)
	{
		printf("Error!");
		return 1;
	}
	printf("File Content: \n");
	while((c=fgetc(fp)) != EOF)
	{
		putchar(c);
		switch(tolower(c))
		{
			case 'a' :
			case 'e' :
			case 'i' :
			case 'o' :
			case 'u' : count++;
				break;
		}
	}
	printf("\nVowels=%d", count);
	fclose(fp);
}
