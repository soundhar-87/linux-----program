#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/msg.h>
struct msgg
{
	long mtype;
	char mtext[20];
};
int main()
{
	int id=msgget(5,IPC_CREAT|0664);
	if(id<0)
	{
		perror("msgget");
		return 0;
	}
	struct msgg v;
	while(1)
	{
		v.mtype=1;
		scanf("%s",v.mtext);
		msgsnd(id,&v,strlen(v.mtext)+1,0);
		msgrcv(id,&v,sizeof(v.mtext),v.mtype,0);
		printf("read: %s\n",v.mtext);
	}
}
