#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	int op;
	float num1;
	float num2;
	printf("Choose an operation:\n");
	printf(
		"(1) - Addition\n"
		"(2) - Subtraction\n"
		"(3) - Multiplication\n"
		"(4) - Division\n"
	);
	scanf("%d", &op);
	
	printf("First number: ");
	scanf("%f", &num1);

	printf("Second number: ");
	scanf("%f", &num2);
	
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
			printf("No such option");
	}
}

