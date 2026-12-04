#include<stdio.h>
int main()
{
	FILE *fp;
	int n, i, roll;
	char name[50];
	float marks;
	fp = fopen("D:\\SVNITSTUDENT.DAT", "a");
	printf("Enter Number Of Students To Append: ");
	scanf("%d", &n);
	for(i=0; i<n; i++)
	{
		printf("\nStudent Details Please %d: \n", i+1);
		printf("\nRoll Number: \n");
		scanf("%d", &roll);
		printf("Name: ");
		scanf(" %[^\n]", name);
		printf("Total Marks: ");
		scanf("%f", &marks);
		fprintf(fp, "Roll No : %d\tName : %s\tTotal Marks : %f", roll, name, marks);
	}
	printf("\nData Successfully Append to SVNITSTUDENT.DAT\n");
	fclose(fp);
}
