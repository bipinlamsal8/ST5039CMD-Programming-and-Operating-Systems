#include <stdio.h>

int main(){
	char name[5] = {'M','a','n'}; //method 1: manual list
	char name1[] = "Man"; //Method 2: string literal shortcut

	printf("%c%c%c \n", name[0], name[1], name[2]);
	printf("%s \n", name1);

	return 0;

}


