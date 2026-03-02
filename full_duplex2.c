#include<stdio.h>
#include<string.h>
#include<unistd.h>
#include<sys/msg.h>
#include<stdlib.h>
struct msg
{
	long mtype;
	char mtext[20];
};
int main()
{
	struct msg v;
	int id =msgget(5,IPC_CREAT|0664);
	if(id<0)
	{
		perror("msgget");
		return 0;
	}
	if(fork()==0)
	{
		while(1)
		{
		msgrcv(id,&v,sizeof(v.mtext),1,0);
		printf("read: %s\n",v.mtext);
		}
	}
	else
	{
		while(1)
		{
		v.mtype=2;
		scanf("%s",v.mtext);
		msgsnd(id,&v,strlen(v.mtext)+1,0);
		}
	}
}
