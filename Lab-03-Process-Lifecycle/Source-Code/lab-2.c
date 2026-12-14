#include <stdio.h>
#include <unistd.h>

int main() {
        printf("Starting......\n");

        //Loop for 30 seconds
	for(int i=1; i <=30; i++) {
		sleep(1); //pauses exec for 1 second
	}

	printf("I am finished.\n");
	return 0;
}

