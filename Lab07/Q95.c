#include<stdio.h>
struct employee
{
	int eno;
	char ename[50];
	float basicpay;
};
int main()
{
	struct employee employ[50];
	struct employee *p;
	int n, i;
	p=employ;
	printf("Enter No. Of Employee: ");
	scanf("%d", &n);
	for(i=0; i<n; i++)
	{
		printf("Details For Employee %d:\n", i+1);
		printf("Employee Number: ");
		scanf(" %d", &(p + i)->eno);
		printf("Employee Name: ");
		scanf(" %[^\n]", (p + i)->ename);
		printf("Basic Pay: ");
		scanf(" %f", &(p + i)->basicpay);
	}
	printf("%-15s %-25s %-15s\n", "emp num", "emp name", "basic pay");
	for(i=0; i<n; i++)
	{
		printf("%-15d %-25s %-15f\n",(p + i)->eno, (p + i)->ename, (p + i)->basicpay);
	}
}
