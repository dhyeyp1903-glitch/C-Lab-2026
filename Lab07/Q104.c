#include<stdio.h>
enum Color 
{
	RED = 1,
	GREEN,
	BLUE,
	YELLOW,
	BLACK,
	WHITE
};
int main()
{
	int choice;
	printf("Select a color:\n");
	printf("1. RED\n2. GREEN\n3. BLUE\n4. YELLOW\n5. BLACK\n6. WHITE\n");
	printf("Enter Choice(1-6): ");
	scanf("%d", &choice);
	switch((enum Color)choice)
	{
		case RED:
			printf("Hexadecimal Code for RED: #FF0000\n");
			break;
		case GREEN:
			printf("Hexadecimal Code for GREEN: #00FF00\n");
			break;
		case BLUE:
			printf("Hexadecimal Code for BLUE: #0000FF\n");
			break;
		case YELLOW:
			printf("Hexadecimal Code for YELLOW: #FFFF00\n");
			break;
		case BLACK:
			printf("Hexadecimal Code for BLACK: #000000\n");
			break;
		case WHITE:
			printf("Hexadecimal Code for WHITE: #FFFFFF\n");
			break;
		default:
			printf("Invalid choice!\n");
	}
}
