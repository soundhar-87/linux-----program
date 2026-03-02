#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<string.h>
#include<sys/msg.h>
#define MSG_EXCEPT 020000     
struct msgg
{
	long mtype;
	char mtext[20];
};
int main(int argc,char*argv[])
{
	if(argc!=2)
	{
		printf("Usage: /msgrcv type\n");
		return 0;
	}
	int id=msgget(5,IPC_CREAT|0664);
	if(id<0)
	{
		perror("msgget");
		return 0;
	}
	struct msgg v;
	v.mtype=atoi(argv[1]);
	int res=msgrcv(id,&v,2,v.mtype,MSG_NOERROR);
	printf("mtype=%ld mtext=%s\n",v.mtype,v.mtext);
	printf("res=%d\n",res);
}


