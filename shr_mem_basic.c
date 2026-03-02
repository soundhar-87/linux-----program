#include<stdio.h>
#include<sys/shm.h>
int main()
{
	int id;
	id=shmget(5,20,IPC_CREAT|0664);
	if(id<0)
        {
		perror("shmget");
		return 0;
	}
	printf("id= %d\n",id);
}
