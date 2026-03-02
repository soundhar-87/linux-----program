#include<stdio.h>
#include<unistd.h>
#include<pthread.h>
void*thread1(void*p);
void*thread2(void*p);
int main()
{
	pthread_t t1,t2;
	pthread_create(&t1,0,thread1,0);
	pthread_create(&t2,0,thread2,0);
	printf("thread1-->%ld\n",t1);
	printf("thread2-->%ld\n",t2);
	pthread_cancel(t1);
	pthread_cancel(t2);
	sleep(5);
}
void*thread1(void*p)
{
	printf("thread1....\n");
	sleep(1);
	printf("thread1 exit....\n");
}
void*thread2(void*p)
{
	printf("thread2....\n");
	sleep(3);
	printf("thread2 exit....\n");
}

