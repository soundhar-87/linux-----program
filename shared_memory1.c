#include<stdio.h>
#include<sys/shm.h>
#include<unistd.h>
int main()
{
	int id,*p,i=0;
	id=shmget(11,20,IPC_CREAT|0664);
	if(id<0)
	{
		perror("shmget");
		return 0;
	}
	p=shmat(id,0,0);
	while(1)
	{
		printf("%d\n",*p);
		sleep(1);
	}
	shmdt(p);
}
