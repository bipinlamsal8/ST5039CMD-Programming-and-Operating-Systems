#include <stdio.h>

int main(){

	int numbers[4] = {10,20,30,40};

	//write operation (modify)
	numbers[0] = 99;

	//read operation (access)
	int val = numbers[2];

	//OUTPUTS
	printf("Modified first element: %d\n", numbers[0]);
	printf("Read third element stored in val: %d\n", val);

	return 0;

}

