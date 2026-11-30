#include <stdio.h>
#include <stdlib.h>
/**
* main - calculator
* Return: 0 success
* @menu: calculator menu navigation
* @numA: user inputs first integer for sum
* @numB: user inputs second integer for sum
* @result: result of the two integers
*/
int menu(void)
{
	int choice;

	/* welcome */
	printf("Welcome to the Calculator!\n"
	"Enter an input\n");

	/* menu */
	printf("1) Add\n"
	"2) Subtract\n"
	"3) Multiply\n"
	"4) Divide\n"
	"0) Quit\n");

	/* user enters integer for menu */
	scanf("%d", &choice);
	printf("Choice: %d\n", choice);
	return (choice);
}
int main(void)
{
	int numA;
	int numB;
	double result;
	int choice = -1;

	while (choice != 0)
	{
		choice = menu();

		if (choice >= 1 && choice <= 4)
		{
			printf("A: ");
			scanf("%d", &numA);
			printf("B: ");
			scanf("%d", &numB);
		}

		switch(choice)
		{
		/* quit with 0 */
		case 0:
			printf("Bye!\n");
			break;
		/* addition with 1 */
		case 1:
			result = numA + numB;
			printf("Result: %.0f\n", result);
			break;
		/* subtraction with 2 */
		case 2:
			result = numA - numB;
			printf("Result: %.0f\n", result);
			break;
		/* multiplication with 3 */
		case 3:
			result = numA * numB;
			printf("Result: %.0f\n", result);
			break;
		/* division with 4 */
		case 4:
			if (numB == 0)
			{
				printf("Error: division by zero\n");
			} else
			{
			/**
			* use (double) in front of numA to print decimals
			* allows numA to stay as an int
			* ".2lf" prints 2 decimal places
			*/
			result = (double)numA / numB;
			printf("Result: %.2lf\n", result);
			}
			break;
		/* if input is invalid */
		default:
			printf("Invalid choice\n");
			break;
		}
		}
		return (0);
}
