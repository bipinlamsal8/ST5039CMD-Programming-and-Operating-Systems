#include <stdio.h>
#include <pthread.h>

int bank_balance=1000;

void* deposit(void*arg){
	for (int i=0; i < 100000; i++){
		bank_balance += 10;
	}
		return NULL;
}

void* withdraw(void*arg){
	for (int i=0; i < 100000; i++){
		bank_balance -= 10;
	}
	return NULL;
}

int main(){
	pthread_t thread1, thread2;

	pthread_create(&thread1, NULL, deposit, NULL);
	pthread_create(&thread2, NULL, deposit, NULL);

	pthread_join(thread1, NULL);
	pthread_join(thread2, NULL);

	printf("Final Bank balance is: %d\n", bank_balance);


	return 0;
}


