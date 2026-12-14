#include <stdio.h>

int jode(int a, int b){
	return a + b;
}

int ghataue(int a, int b){
	return a - b;
}

int multipy(int a, int b){
	return a * b;
}

int divide(int a, int b){
	return a/b;
}

int main()
{
	int jod = jode(15, 10);
	int ghatau = ghataue(15, 10);
	int multi = multipy(15, 10);
	int division = divide(15, 10);

	printf("The sum is: %d\n", jod);
	printf("The difference is: %d\n", ghatau);
	printf("The multipication is: %d\n", multi);
	printf("The division is: %d\n", division);


	return 0;
}




