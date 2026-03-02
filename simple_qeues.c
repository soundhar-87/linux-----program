#include<stdio.h>
#include<sys/msg.h>
#include<sys/types.h>
#include<stdlib.h>
#include<unistd.h>
#include<string.h>
struct msgg
{
	long mtype;
	char mtext[20];
};
int main(int argc,char*argv[])
{
	if(argc!=3)
	{
		printf("Usage: /msg type text\n");
		return 0;
	}
	int id=msgget(5,IPC_CREAT|0664);
	if(id<0)
	{
		perror("mssget");
		return 0;
	}
	struct msgg v;
	v.mtype=atoi(argv[1]);
	strcpy(v.mtext,argv[2]);
	int res=msgsnd(id,&v,strlen(v.mtext)+1,0);
	printf("res=%d\n",res);
}
