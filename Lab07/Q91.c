#include<stdio.h>
int main()
{
	int num, *n;
	n = &num;
	printf("Enter Your Number: ");
	scanf("%d", n);
	printf("Square And Cube Of Entered Number: %d And %d", *n * *n, *n * *n * *n);
}
