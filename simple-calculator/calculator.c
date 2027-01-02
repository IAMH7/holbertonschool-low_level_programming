#include <stdio.h>

/**
 * print_menu - prints the calculator menu
 *
 * Return: nothing
 */
void print_menu(void)
{
	printf("1) Add\n");
	printf("2) Subtract\n");
	printf("3) Multiply\n");
	printf("4) Divide\n");
	printf("0) Quit\n");
	printf("Choice: ");
}

/**
 * main - entry point of the simple calculator
 *
 * Return: Always 0
 */
int main(void)
{
	int choice, c, status;

	printf("Simple Calculator\n");
	while (1)
	{
		print_menu();
		status = scanf("%d", &choice);
		if (status == EOF)
			break;

		/* discard the rest of the line */
		c = getchar();
		while (c != '\n' && c != EOF)
			c = getchar();

		if (status == 1 && choice == 0)
			break;

		if (status == 1 && choice >= 1 && choice <= 4)
			printf("Not implemented yet\n");
		else
			printf("Invalid choice\n");
	}
	printf("Bye!\n");
	return (0);
}
