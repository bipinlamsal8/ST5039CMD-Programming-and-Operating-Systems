#include <stdio.h>
#include <pthread.h>

char log_buffer[50];
int log_index = 0;

void* thread1(void*arg){
	for (int i = 0 ; i < 5; i++){
		int index = log_index;
		log_buffer[index] = '1';
		log_index++;
	}
	return NULL;
}

void* thread2(void*arg){
	for (int i=0; i<5; i++){
		int index = log_index;
		log_buffer[index] = '2';
		log_index++;
	}
	return NULL;
}

void* thread3(void*arg){
	for (int i=0; i<5; i++){
		int index =log_index;
		log_buffer[index] = '3';
		log_index++;
	}
	return NULL;
}



int main(){
	pthread_t t1, t2, t3;

	pthread_create(&t1, NULL, thread1, NULL);
	pthread_create(&t2, NULL, thread2, NULL);
	pthread_create(&t3, NULL, thread3, NULL);

	pthread_join(t1, NULL);
	pthread_join(t2, NULL);
	pthread_join(t3, NULL);

	log_buffer[log_index] = '\0';

	printf("log buffer: %s\n", log_buffer);
	printf("log index; %d\n", log_index);

	return 0;
}




