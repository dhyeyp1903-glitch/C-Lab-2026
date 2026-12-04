#include<stdio.h>
#define MAX(a, b) ((a) > (b) ? (a) : (b))
int main()
{
	int n1, n2;
	printf("Enter Two Numbers: ");
	scanf("%d %d", &n1, &n2);
	printf("Bigger Number: %d", MAX(n1, n2));
}
