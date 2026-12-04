#include<stdio.h>
struct book
{
	char title[50], author[50];
	float price;
};
struct book read()
{
	struct book b;
	printf("Enter Book Title: ");
	scanf(" %[^\n]", b.title);
	printf("Enter Author Name: ");
	scanf(" %[^\n]", b.author);
	printf("Enter Book Price: ");
	scanf("%f", &b.price);
	return b;
}
void display(struct book b)
{
	printf("\n--Book Details--\n");
	printf("Title:%s\n", b.title);
	printf("Author:%s\n", b.author);
	printf("Price:%f\n", b.price);
}
int main()
{
	struct book mybook;
	mybook = read();
	display(mybook);
}
