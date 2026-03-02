#include<stdio.h>
#include<unistd.h>
#include<pthread.h>
void*thread(void*p)
{
	printf("In thread...\n");
	//pthread_setcancelstate(PTHREAD_CANCEL_DISABLE,NULL);
	//pthread_setcanceltype(PTHREAD_CANCEL_DEFERRED,NULL);
	//pthread_setcancelstate(PTHREAD_CANCEL_ENABLE,NULL);
	//pthread_setcanceltype(PTHREAD_CANCEL_DEFERRED,NULL);
	//pthread_setcancelstate(PTHREAD_CANCEL_ENABLE,NULL);
	//pthread_setcanceltype(PTHREAD_CANCEL_ASYNCHRONOUS,NULL);
	pthread_setcancelstate(PTHREAD_CANCEL_DISABLE,NULL);
	pthread_setcanceltype(PTHREAD_CANCEL_ASYNCHRONOUS,NULL);
        while(1)
	{
		printf("hai\n");
		sleep(1);
	}
}
int main()
{
	pthread_t t1;
	pthread_create(&t1,0,thread,0);
	printf("thread=%ld\n",t1);
	pthread_cancel(t1);
	printf("thread is cancelled\n");
	sleep(5);
}
