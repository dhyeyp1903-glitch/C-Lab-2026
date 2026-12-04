#include<stdio.h>
struct book
{
	char title[50], author[50];
	float price;
};
void read(struct book *b)
{
	printf("Enter Book Title: ");
	scanf(" %[^\n]", b->title);
	printf("Enter Author Name: ");
	scanf(" %[^\n]", b->author);
	printf("Enter Book Price: ");
	scanf("%f", &b->price);
}
void display(const struct book *b)
{
	printf("\n--Book Details--\n");
	printf("Title:%s\n", b->title);
	printf("Author:%s\n", b->author);
	printf("Price:%f\n", b->price);
}
int main()
{
	struct book mybook;
	read(&mybook);
	display(&mybook);
}
