#include <stdio.h>

	int main(){

	//create matrixwith 2 row and 3 column

	int matrix [2][3] = {

		{101,102,103}, //row 0
		{201,202,203}, //row 1
	};

	int val = matrix[1][1];
	printf("The value at matrix[1][1] is = %d\n", val); //prints 202

	matrix[0][2] = 999;
	printf("The new value at matrix[0][2] is: %d\n", matrix[0][2]); //prints 999

 	return 0;

}

