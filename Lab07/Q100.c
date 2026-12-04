#include<stdio.h>
int main()
{
	FILE *fp;
	int n, i, roll;
	char name[50];
	float marks;
	fp = fopen("D:\\SVNITSTUDENT.JAVA", "w");
	printf("Enter Number Of Students: ");
	scanf("%d", &n);
	for(i=0; i<n; i++)
	{
		printf("\nStudent %d: \n", i+1);
		printf("\nRoll Number: \n");
		scanf("%d", &roll);
		printf("Name: ");
		scanf(" %[^\n]", name);
		printf("Total Marks: ");
		scanf("%f", &marks);
		fprintf(fp, "Roll No : %d\tName : %s\tTotal Marks : %f", roll, name, marks);
	}
	printf("\nData Successfully Written to SVNITSTUDENT.JAVA\n");
	fclose(fp);
}
