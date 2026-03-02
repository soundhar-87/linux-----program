#include<stdio.h>
#include<stdlib.h>
#include<sys/sem.h>
#include<unistd.h>
#include<fcntl.h>
int main(int argc,char*argv[])
{
	if(argc!=3)
	{
		printf("uasge: semval\n");
		return 0;
	}
	int i,id=semget(5,3,IPC_CREAT|0664);
	if(id<0)
	{
		perror("semget");
		return 0;
	}
	int ret=semctl(id,atoi(argv[1]),SETVAL,atoi(argv[2]));
 	printf("ret=%d\n",ret);
}
