#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdbool.h>
#define clrscr() printf("\e[1;1H\e[2J")

int main() {
	int op;
	float num1;
	float num2;
	char choice;
	printf(
		"--- This is a calculator. Enjoy! ---\n\n"
		"Type the numbers, that you want to work with\n"
	);
	printf("First number: ");
	scanf("%f", &num1);

	printf("Second number: ");
	scanf("%f", &num2);
	printf("Choose an operation:\n");
	printf(
		"(1) - Addition\n"
		"(2) - Subtraction\n"
		"(3) - Multiplication\n"
		"(4) - Division\n"
	);
	scanf("%d", &op);
	
	switch(op) {
		case 1: 
			printf("Result of the addition: %0.f", num1+num2);
			break;
		case 2: 
			printf("Result of the subtraction %0.f", num1-num2);
			break;
		case 3: 
			printf("Result of the multiplication %0.f", num1*num2);
			break;
		case 4: 
			if (num2 != 0) { 
				printf("Result of the division %.2f", num1/num2); 
			} else { 
				printf("Can't divide with zero (0)"); 
			}
			break;
		default: 
			printf("No such option\n");
			printf("Do you want to try again? Press enter if not, type [Y] for yes ");
			getchar();
			scanf("%c", &choice);
			if(choice == 'Y' || choice == 'y') {
				main();
			}
	}
}

