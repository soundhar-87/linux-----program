#include<stdio.h>
#include<pthread.h>
#include<unistd.h>
void*thread1(void*);
void*thread2(void*);
int main()
{
	pthread_t t1,t2;
//	pthread_create(&t1,0,*thread1,0);
//	pthread_create(&t2,0,*thread2,0);
	pthread_create(&t1,0,*thread1,"hello");
	pthread_create(&t2,0,*thread2,"hiiii");
	printf("thread id=%ld\n",t1);
	printf("thread id=%ld\n",t2);
	//while(1);
	sleep(9);
}
void* thread1(void*p)
{
	printf("in thread1...\n");
	printf("%s\n",(char*)p);
	//sleep(5);
	printf("thread1 exit...\n");
}
void* thread2(void*p)
{
	printf("in thread2...\n");
	printf("%s\n",(char*)p);
	//sleep(8);
	printf("thread2 exit...\n");
}
