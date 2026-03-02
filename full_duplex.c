#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<sys/stat.h>
int main()
{
	int fd1,fd2;
	mkfifo("full",0664);
	mkfifo("full2",0664);
	fd1=open("full",O_WRONLY);
	fd2=open("full2",O_RDONLY);
	if((fd1<0)||(fd2<0))
	{
		perror("open");
		return 0;
	}
	if(fork()==0)
	{
		char s[20];
		printf("in process-1: \n");
		scanf("%s",s);
		write(fd1,s,sizeof(s));
		sleep(1);
	}
	else
	{
		char s2[20];
		read(fd2,s2,sizeof(s2));
		printf("in process-1: %s\n",s2);
	}
}


